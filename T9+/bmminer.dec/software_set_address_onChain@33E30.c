void __fastcall software_set_address_onChain(int chainIndex)
{
  unsigned __int8 v1; // r7
  all_parameters *v2; // r2
  int v3; // r1
  char *v4; // r3
  unsigned __int8 v5; // r4
  unsigned int v6; // r5
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v1 = chainIndex;
  v2 = dev;
  v3 = opt_debug;
  v4 = (char *)&dev->temp[5] + 2;
  dev->check_bit = 0;
  if ( v3 )
  {
    if ( use_syslog || (LOBYTE(v3) = opt_log_output) != 0 || opt_log_level > 6 )
    {
      snprintf(tmp42, 2048u, "--- %s\n", "software_set_address_onChain");
      applog(7, tmp42, 0);
      v2 = dev;
      v4 = (char *)&dev->temp[5] + 2;
      LOBYTE(v3) = dev->check_bit;
    }
  }

  v4[58] = v3 + 2;
  v2->addrInterval = 4;
  chain_inactive(v1);
  cgsleep_ms(30);
  chain_inactive(v1);
  cgsleep_ms(30);
  chain_inactive(v1);
  cgsleep_ms(30);
  if ( 256 / dev->addrInterval )
  {
    v5 = 0;
    v6 = 0;
    do
    {
      ++v6;
      set_address(v1, 0, v5);
      v5 += dev->addrInterval;
      cgsleep_ms(30);
    }
    while ( 256 / dev->addrInterval > v6 );
  }
}
