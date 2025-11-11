#pragma once

// Використовуйте int/size_t для розмірів/індексів
#include <cstddef>

#ifdef __cplusplus
extern "C" {
#endif

    int find_third_dot_index(const char* s);

    void replace_every_fourth(char* dest, const char* src);

#ifdef __cplusplus
}
#endif