int __fastcall enable_debug(_BYTE *a1)
{
  *a1 = 0;
  opt_log_output = 0;
  return 0;
}
