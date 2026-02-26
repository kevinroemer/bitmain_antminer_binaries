void init_uart_baud()
{
  unsigned __int8 v0; // r4
  unsigned int v1; // r0
  unsigned int v2; // r2
  char logstr[256]; // [sp+0h] [bp-100h] BYREF

  v1 = 3125000 / (432 * (((unsigned int)&cgpu.results[63][329] + 2) / dev->timeout)) - 1;
  if ( v1 > 26 )
  {
    v2 = 26;
  }
  else
  {
    v0 = 3125000 / (432 * (((unsigned int)&cgpu.results[63][329] + 2) / dev->timeout)) - 1;
    v2 = 3125000 / (432 * (((unsigned int)&cgpu.results[63][329] + 2) / dev->timeout)) - 1;
  }

  if ( v1 > 26 )
  {
    v0 = v2;
  }

  sprintf(logstr, "set baud=%d\n", v2, dev);
  writeInitLogFile(logstr);
  set_baud(v0, 1);
}
