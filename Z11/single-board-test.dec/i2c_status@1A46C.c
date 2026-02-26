int __fastcall i2c_status(unsigned __int8 a1, unsigned __int8 a2)
{
  char s[1024]; // [sp+10h] [bp+8h] BYREF
  _BYTE v7[4]; // [sp+410h] [bp+408h] BYREF
  int v8; // [sp+414h] [bp+40Ch]
  _BYTE v9[8]; // [sp+41Ch] [bp+414h] BYREF
  int reg_item; // [sp+424h] [bp+41Ch]

  v9[1] = 0;
  v9[0] = a2;
  v9[2] = 32;
  midd_ioctl(g_chain[8 * a1], 0, (int)v9);
  v7[0] = a1;
  v7[1] = a2;
  v7[2] = 32;
  v8 = 0;
  reg_item = read_reg_item(v7, 500);
  if ( reg_item >= 0 )
  {
    if ( v8 >= 0 )
    {
      return 0;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 0 )
      {
        snprintf(s, 1024u, "chain %d, chipaddr %02x - i2c is busy\n", a1, a2);
        applog(1, s, 0);
      }

      return 1;
    }
  }
  else
  {
    if ( use_syslog || opt_log_output || opt_log_level > 0 )
    {
      snprintf(s, 1024u, "chain %d, chipaddr %02x - i2c no-response\n", a1, a2);
      applog(1, s, 0);
    }

    return -1;
  }
}
