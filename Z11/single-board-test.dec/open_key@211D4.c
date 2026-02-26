int open_key()
{
  char v1[1024]; // [sp+0h] [bp+0h] BYREF

  dword_F34A8 = open("/sys/class/gpio/gpio943/value", 2048);
  if ( dword_F34A8 < 0 && (use_syslog || opt_log_output || opt_log_level > 1) )
  {
    strcpy(v1, "open key failed!!!\n");
    applog(2, v1, 0);
  }

  return dword_F34A8;
}
