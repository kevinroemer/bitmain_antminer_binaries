int open_lcd()
{
  char v1[1024]; // [sp+0h] [bp+0h] BYREF

  dword_F298C = open("/dev/bitmain-lcd", 2178);
  if ( dword_F298C <= 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(v1, "open lcd failed!!!\n");
    applog(2, v1, 0);
  }

  return dword_F298C;
}
