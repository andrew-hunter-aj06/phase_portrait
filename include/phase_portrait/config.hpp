#pragma once
#include <map>
#include <string>

namespace phase_portrait {

// Settings read from a YAML file when the program runs
struct Config {

    // Store every setting (key, value) found in the file as text map
    std::map<std::string, std::string> values;

    // Read a setting parameter as an integer (return default_value if not found)
    int get_int(const std::string& key, int default_value) const;

    // Read a setting parameter as a float (return default_value if not found)
    float get_float(const std::string& key, float default_value) const;

    // Read a setting parameter as a string (return default_value if not found)
    std::string get_string(const std::string& key, const std::string& default_value) const;

    // Read a setting parameter as a bool (return default_value if not found) 
    bool get_bool(const std::string& key, bool default_value) const;

};

// Load a YAML file into a new Config object
Config load_config(const std::string& path);

}