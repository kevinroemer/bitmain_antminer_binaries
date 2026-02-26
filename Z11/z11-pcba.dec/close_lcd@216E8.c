int close_lcd()
{
  char v1[1024]; // [sp+4h] [bp+4h] BYREF
  int v2; // [sp+404h] [bp+404h]

  v2 = close(dword_F298C);
  if ( v2 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 1 )
    {
      strcpy(v1, "lcd close failed!!!\n");
      applog(2, v1, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    strcpy(v1, "lcd closed!!!\n");
    applog(2, v1, 0);
  }

  return v2;
}
