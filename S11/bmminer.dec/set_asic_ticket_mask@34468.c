int __fastcall set_asic_ticket_mask(unsigned int a1)
{
  unsigned int v1; // r2
  int result; // r0
  int v3; // r4
  int v4; // lr
  int v5; // r0
  int v6; // r0
  unsigned int v7; // r3
  int v8; // r11
  int v9; // r10
  int v10; // r7
  int v11; // r7
  int v12; // r0
  char v13; // [sp+10h] [bp-834h]
  unsigned __int8 v14; // [sp+14h] [bp-830h]
  int v15; // [sp+18h] [bp-82Ch]
  int v16; // [sp+1Ch] [bp-828h]
  unsigned int v17; // [sp+20h] [bp-824h]
  unsigned int v18; // [sp+28h] [bp-81Ch] BYREF
  int v19; // [sp+2Ch] [bp-818h]
  char v20; // [sp+30h] [bp-814h]
  unsigned int v21; // [sp+34h] [bp-810h] BYREF
  int v22; // [sp+38h] [bp-80Ch]
  int v23; // [sp+3Ch] [bp-808h]
  char s[2052]; // [sp+40h] [bp-804h] BYREF

  v1 = bswap32(a1);
  v17 = HIBYTE(v1);
  v13 = a1;
  result = 24;
  v14 = v1;
  v15 = BYTE1(v1);
  v16 = BYTE2(v1);
  v3 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  do
  {
    while ( *(_DWORD *)(dev + 4 * (v3 + 2)) != 1 )
    {
      if ( ++v3 == 16 )
      {
        return result;
      }
    }

    if ( opt_multi_version )
    {
      v18 = 402655576;
      v8 = bit_swap_table[v14];
      v9 = bit_swap_table[v15];
      HIBYTE(v19) = bit_swap_table[v17];
      v10 = bit_swap_table[v16];
      BYTE1(v19) = v9;
      BYTE2(v19) = v10;
      v11 = HIBYTE(v19) | (v8 << 24) | (v9 << 16) | (v10 << 8);
      LOBYTE(v19) = v8;
      v12 = CRC5(&v18, 64u);
      v22 = v11;
      v20 = v12;
      v23 = v12 << 24;
      v21 = 1476984856;
    }
    else
    {
      LOWORD(v18) = 4230;
      BYTE2(v18) = v13 & 0x1F;
      v4 = CRC5(&v18, 27u);
      HIBYTE(v18) = v4;
      if ( opt_debug )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 6 )
        {
          snprintf(
            s,
            2048u,
            "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
            "set_asic_ticket_mask",
            134,
            16,
            v13 & 0x1F,
            v4);
          applog(7, s, 0);
        }
      }

      v21 = bswap32(v18);
    }

    v5 = set_BC_command_buffer(&v21);
    v6 = get_BC_write_command(v5);
    v7 = (v3++ << 16) | 0x80800000;
    result = set_BC_write_command(v6 & 0xFFF0FFFF | v7);
  }
  while ( v3 != 16 );

  return result;
}
