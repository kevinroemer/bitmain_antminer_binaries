void init_uart_baud()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF
  int i; // [sp+C00h] [bp+C00h]
  unsigned __int8 bauddiv; // [sp+C07h] [bp+C07h]
  unsigned int baud; // [sp+C08h] [bp+C08h]
  unsigned int rBaudrate; // [sp+C0Ch] [bp+C0Ch]

  rBaudrate = 0;
  baud = 0;
  bauddiv = 0;
  i = 0;
  rBaudrate = (1666666 / dev->timeout) << 9;
  baud = 3125000 / rBaudrate - 1;
  if ( baud <= 26 )
  {
    bauddiv = baud;
  }
  else
  {
    bauddiv = 26;
  }

  bauddiv = 1;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "set baud=%d\n", bauddiv);
    applog(5, tmp42, 0);
  }

  set_baud(1u, 1);
}
