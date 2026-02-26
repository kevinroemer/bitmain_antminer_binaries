char *__cdecl set_default_config(const char *arg)
{
  opt_set_charp(arg, &default_config);
  return nullptr;
}
