int __fastcall set_baud(char a1)
{
  int v1; // r6
  int v3; // r4
  int v4; // r2
  int v5; // r3
  int v6; // r0
  int v7; // r0
  int v8; // r0
  unsigned int v9; // r3
  int v10; // r0
  int v11; // r0
  int result; // r0
  int v13; // r0
  unsigned int v14; // [sp+10h] [bp-81Ch] BYREF
  int v15; // [sp+14h] [bp-818h]
  char v16; // [sp+18h] [bp-814h]
  unsigned int v17; // [sp+1Ch] [bp-810h] BYREF
  unsigned int v18; // [sp+20h] [bp-80Ch]
  int v19; // [sp+24h] [bp-808h]
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  v1 = a1 & 0x1F;
  v3 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  do
  {
    while ( 1 )
    {
      v4 = v3 + 2;
      v5 = *(_DWORD *)(dev + 4 * (v3 + 2));
      if ( v5 == 1 )
      {
        break;
      }

      if ( ++v3 == 16 )
      {
        goto LABEL_x48CE;
      }
    }

    if ( opt_multi_version )
    {
      v14 = 469764440;
      LOWORD(v15) = 8192;
      HIBYTE(v15) = -128;
      BYTE2(v15) = v1;
      v13 = CRC5(&v14, 64u);
      v16 = v13;
      v19 = v13 << 24;
      v17 = 1476984860;
      v18 = (unsigned int)&unk_200080 | (v1 << 8);
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x\n",
            "set_baud",
            1476984860,
            (unsigned int)&unk_200080 | (v1 << 8),
            v13 << 24);
          applog(7, s, 0);
        }
      }
    }
    else
    {
      LOWORD(v14) = 4230;
      BYTE2(v14) = v1;
      v6 = CRC5(&v14, 27u);
      HIBYTE(v14) = v6;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(s, 2048u, "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n", "set_baud", 134, 16, v1, v6);
          applog(7, s, 0);
        }
      }

      v17 = bswap32(v14);
    }

    v7 = set_BC_command_buffer(&v17);
    v8 = get_BC_write_command(v7);
    v9 = (v3++ << 16) | 0x80800000;
    set_BC_write_command(v8 & 0xFFF0FFFF | v9);
  }
  while ( v3 != 16 );

LABEL_x48CE:
  v10 = cgsleep_us(50000, 0, v4, v5);
  v11 = get_BC_write_command(v10);
  result = set_BC_write_command(v11 & 0xFFFFFFE0 | v1 & 0x1F);
  *(_BYTE *)(dev + 21551) = a1;
  return result;
}
