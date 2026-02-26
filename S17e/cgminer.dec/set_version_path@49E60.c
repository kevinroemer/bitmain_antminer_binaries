char *__cdecl set_version_path(const char *arg)
{
  opt_set_charp(arg, &opt_version_path);
  return nullptr;
}
