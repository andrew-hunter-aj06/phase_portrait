// Declarations for the Config class
#include "phase_portrait/config.hpp"

// Standard library tools this file uses
#include <fstream>
#include <stdexcept>

namespace phase_portrait {


// Remove trailing whitespace from a string
static std::string trim(const std::string& text) {

    // Find first non-whitespace character of string
    size_t start = text.find_first_not_of(" \t\r");

    // If text is all spaces then return an empty string
    if (start == std::string::npos) {
        return "";
    }

    // Find last non-whitespace character of string
    size_t end = text.find_last_not_of(" \t\r");

    // Build substring using identified range
    return text.substr(start, end - start + 1);

}


// Load YAML file into a new Config object
Config load_config(const std::string& path) {

    // Open file for reading (as text)
    std::ifstream in(path);
    if (!in) {
        // Throw runtime error if file cannot be opened
        throw std::runtime_error("could not open config " + path);
    }

    // Create empty config object to fill in
    Config config;

    // Establish the section of the file we will be inside
    std::string section;

    // Read the file one line at a time
    std::string line;
    int line_number = 0;
    while (std::getline(in, line)) {
        ++line_number;

        // Remove comments (everything from '#' onwards)
        size_t hash = line.find('#');
        if (hash != std::string::npos) {
            line = line.substr(0, hash);
        }

        // Skip lines that are now empty
        if (trim(line).empty()) {
            continue;
        }

        // Indented lines belong to the current section (unindented lines do not)
        bool indented = (line[0] == ' ' || line[0] == '\t');

        // Every line must have a colon separating key and value
        size_t colon = line.find(':');
        if (colon == std::string::npos) {
            // Throw runtime error if YAML format is incorrect
            throw std::runtime_error(path + " line " + std::to_string(line_number) +
                                     ": expected 'key: value'");
        }

        // Split the line at the colon into key and value pair
        std::string key = trim(line.substr(0, colon));
        std::string value = trim(line.substr(colon + 1));

        // If line is not indented and kay has no value then this denotes a section
        if (!indented && value.empty()) {
            section = key;
        } 
        // If line is indented we associate key and value with current section
        else if (indented && !section.empty()) {
            // Store as (section.key, value) map
            config.values[section + "." + key] = value;
        } 
        // Otherwise kay and value are not associated with any section
        else {
            section.clear();
            config.values[key] = value;
        }
    }

    // Return the filled in config object
    return config;

}


// Read a setting parameter as an integer
int Config::get_int(const std::string& key, int default_value) const {

    // find() returns values.end() if the key is not in the map
    auto it = values.find(key);
    if (it == values.end()) {
        return default_value;
    }

    // Convert text to integer
    return std::stoi(it->second);
    
}


// Read a setting parameter as a float
float Config::get_float(const std::string& key, float default_value) const {

    // find() returns values.end() if the key is not in the map
    auto it = values.find(key);
    if (it == values.end()) {
        return default_value;
    }

    // Convert text to float
    return std::stof(it->second);

}


// Read a setting parameter as a string
std::string Config::get_string(const std::string& key, const std::string& default_value) const {

    // find() returns values.end() if the key is not in the map
    auto it = values.find(key);
    if (it == values.end()) {
        return default_value;
    }

    // Return the value that it points to in map (string format already)
    return it->second;
    
}


// Read a setting parameter as a boolean
bool Config::get_bool(const std::string& key, bool default_value) const {

    // find() returns values.end() if the key is not in the map
    auto it = values.find(key);
    if (it == values.end()) {
        return default_value;
    }
    // Return the value that it points to in map (can accept true/false, yes/no, on/off, 1/0)
    const std::string& v = it->second;
    if (v == "true" || v == "yes" || v == "on" || v == "1") {
        return true;
    }
    if (v == "false" || v == "no" || v == "off" || v == "0") {
        return false;
    }
    // Throw runtime error for any other cases
    throw std::runtime_error("setting " + key + " should be true or false, not '" + v + "'");
}


}