#pragma once

#ifdef FLAX_EDITOR
    #define EDITOR_ONLY(...) __VA_ARGS__
#else
    #define EDITOR_ONLY(...)
#endif
