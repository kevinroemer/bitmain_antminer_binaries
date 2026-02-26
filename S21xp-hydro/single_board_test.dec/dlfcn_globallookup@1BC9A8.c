void *__fastcall dlfcn_globallookup(const char *a1)
{
  void *v2; // r0
  void *v3; // r4
  void *v4; // r5

  v2 = dlopen(nullptr, 1);
  v3 = v2;
  if ( !v2 )
  {
    return nullptr;
  }

  v4 = dlsym(v2, a1);
  dlclose(v3);
  return v4;
}
