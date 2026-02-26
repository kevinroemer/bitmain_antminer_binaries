int __fastcall roll_work(unsigned int *a1)
{
  int v2; // r5
  unsigned int v3; // r3
  int v4; // r0
  int v5; // r1
  unsigned int v6; // r5
  int result; // r0
  unsigned int v8[512]; // [sp+0h] [bp-800h] BYREF

  v2 = (unsigned __int8)opt_debug;
  v3 = bswap32(bswap32(a1[17]) + 1);
  v4 = a1[60] + 1;
  v5 = local_work + 1;
  a1[17] = v3;
  a1[60] = v4;
  a1[62] = 0;
  local_work = v5;
  if ( v2 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy((char *)v8, "Successfully rolled work");
      applog(7, v8, 0);
    }
  }

  v6 = a1[77];
  if ( v6 )
  {
    hex2bin(v8, a1[77]);
    v8[0] = bswap32(bswap32(v8[0]) + 1);
    _bin2hex(v6, v8, 4);
  }

  result = total_work_inc();
  a1[85] = result;
  return result;
}
