char *__cdecl enable_debug(bool *flag)
{
  *flag = 1;
  opt_log_output = 1;
  return nullptr;
}
