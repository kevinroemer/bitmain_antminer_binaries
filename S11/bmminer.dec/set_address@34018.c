int __fastcall set_address(int a1, int a2, int a3)
{
  int v5; // r6
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v10; // r0
  int v11; // r4
  unsigned int v12; // [sp+10h] [bp-81Ch] BYREF
  int v13; // [sp+14h] [bp-818h]
  char v14; // [sp+18h] [bp-814h]
  int v15; // [sp+1Ch] [bp-810h] BYREF
  int v16; // [sp+20h] [bp-80Ch]
  int v17; // [sp+24h] [bp-808h]
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( opt_multi_version )
  {
    BYTE2(v12) = a3;
    LOWORD(v12) = 1345;
    v10 = CRC5(&v12, 32u);
    LOBYTE(v13) = v10;
    v16 = v10 << 24;
    v15 = (a3 << 8) | 0x41050000;
    while ( 1 )
    {
      v11 = get_BC_write_command(v10);
      if ( v11 >= 0 )
      {
        break;
      }

      v10 = cgsleep_ms(1);
    }

    set_BC_command_buffer(&v15);
    return set_BC_write_command((a1 << 16) | 0x80800000 | v11 & 0xFFF0FFFF);
  }
  else
  {
    BYTE1(v12) = a3;
    LOBYTE(v12) = 1;
    v5 = 1;
    if ( a2 )
    {
      v5 = 129;
      LOBYTE(v12) = -127;
    }

    v6 = CRC5(&v12, 27u);
    HIBYTE(v12) = v6;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n", "set_address", v5, a3, 0, v6);
        applog(7, s, 0);
      }
    }

    v15 = bswap32(v12);
    v7 = set_BC_command_buffer(&v15);
    v8 = get_BC_write_command(v7);
    return set_BC_write_command((a1 << 16) | 0x80800000 | v8 & 0xFFF0FFFF);
  }
}
