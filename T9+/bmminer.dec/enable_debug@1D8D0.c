char *__fastcall enable_debug(bool *flag)
{
  *flag = 0;
  opt_log_output = 0;
  return nullptr;
}
