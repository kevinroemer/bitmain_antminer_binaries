void software_set_address()
{
  all_parameters *v0; // r3
  int v1; // r1
  char *v2; // r2
  int v3; // r4
  unsigned __int8 v4; // r6
  unsigned int v5; // r7
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v0 = dev;
  v1 = opt_debug;
  v2 = (char *)&dev->temp[5] + 2;
  dev->check_bit = 0;
  if ( v1 )
  {
    if ( use_syslog || (LOBYTE(v1) = opt_log_output) != 0 || opt_log_level > 6 )
    {
      snprintf(tmp42, 2048u, "--- %s\n", "software_set_address");
      applog(7, tmp42, 0);
      v0 = dev;
      v2 = (char *)&dev->temp[5] + 2;
      LOBYTE(v1) = dev->check_bit;
    }
  }

  v3 = 0;
  v2[58] = v1 + 2;
  v0->addrInterval = 4;
  while ( 1 )
  {
    if ( v0->chain_exist[v3] == 1 )
    {
      if ( v0->chain_asic_num[v3] )
      {
        chain_inactive(v3);
        cgsleep_ms(30);
        chain_inactive(v3);
        cgsleep_ms(30);
        chain_inactive(v3);
        cgsleep_ms(30);
        dev->addrInterval;
        if ( 256 / dev->addrInterval )
        {
          break;
        }
      }
    }

    if ( ++v3 == 16 )
    {
      return;
    }

LABEL_x3F96:
    v0 = dev;
  }

  v4 = 0;
  v5 = 0;
  do
  {
    ++v5;
    set_address(v3, 0, v4);
    v4 += dev->addrInterval;
    cgsleep_ms(30);
  }
  while ( 256 / dev->addrInterval > v5 );

  if ( ++v3 != 16 )
  {
    goto LABEL_x3F96;
  }
}
