char *__cdecl set_logfile_path(const char *arg)
{
  opt_set_charp(arg, &opt_logfile_path);
  return nullptr;
}
