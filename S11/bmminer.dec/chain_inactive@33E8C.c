int __fastcall chain_inactive(int a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r4
  unsigned int v9; // [sp+1Ch] [bp-818h] BYREF
  unsigned __int8 v10; // [sp+20h] [bp-814h]
  unsigned int v11; // [sp+24h] [bp-810h] BYREF
  int v12; // [sp+28h] [bp-80Ch]
  int v13; // [sp+2Ch] [bp-808h]
  char s[2052]; // [sp+30h] [bp-804h] BYREF

  *(_WORD *)((char *)&v9 + 1) = 0;
  HIBYTE(v9) = 0;
  v10 = 5;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( opt_multi_version )
  {
    LOWORD(v9) = 1365;
    v6 = CRC5(&v9, 32u);
    v10 = v6;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          s,
          2048u,
          "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
          "chain_inactive",
          85,
          5,
          0,
          0,
          v6);
        applog(7, s, 0);
        v6 = v10;
      }
    }

    v7 = v6 << 24;
    v12 = v7;
    v11 = bswap32(v9);
    while ( 1 )
    {
      v8 = get_BC_write_command(v7);
      if ( v8 >= 0 )
      {
        break;
      }

      v7 = cgsleep_ms(1);
    }

    set_BC_command_buffer(&v11);
    return set_BC_write_command((a1 << 16) | 0x80800000 | v8 & 0xFFF0FFFF);
  }
  else
  {
    LOBYTE(v9) = -123;
    v2 = CRC5(&v9, 27u);
    HIBYTE(v9) = v2;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n", "chain_inactive", 133, 0, 0, v2);
        applog(7, s, 0);
      }
    }

    v11 = bswap32(v9);
    v3 = set_BC_command_buffer(&v11);
    v4 = get_BC_write_command(v3);
    return set_BC_write_command((a1 << 16) | 0x80800000 | v4 & 0xFFF0FFFF);
  }
}
