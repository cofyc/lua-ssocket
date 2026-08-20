#ifndef COMPAT_H
#define COMPAT_H

#if defined(__linux__)
#define _GNU_SOURCE
#endif

#include <lua.h>
#include <lauxlib.h>

/*
 * LuaJIT implements Lua 5.1 and does not export luaL_checkversion().
 * Replace it with a no-op so that the module can be loaded on LuaJIT
 * (and on Lua 5.1), no matter which Lua headers were used to compile it.
 */
#undef luaL_checkversion
#define luaL_checkversion(L) ((void)(L))

#endif
