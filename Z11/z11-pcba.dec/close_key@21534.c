int close_key()
{
  int result; // r0
  char v1[1028]; // [sp+0h] [bp+0h] BYREF

  result = close(dword_F2994);
  if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v1, "key closed!!!\n");
    return applog(2, v1, 0);
  }

  return result;
}
