int __fastcall set_frequency_with_addr(int a1, int a2, int a3, int a4)
{
  int v8; // r6
  int v9; // r4
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r3
  int v14; // r2
  char v16; // r6
  int v17; // r9
  int v18; // r8
  unsigned __int8 v19; // r0
  int v20; // r6
  unsigned int v21; // r9
  int v22; // r0
  int v23; // r0
  int v24; // r2
  int v25; // r3
  int v26; // r8
  int v27; // r0
  int v28; // r0
  int v29; // r3
  int v30; // r2
  unsigned __int16 v31; // [sp+Eh] [bp-826h] BYREF
  int v32; // [sp+10h] [bp-824h] BYREF
  int v33; // [sp+14h] [bp-820h] BYREF
  int v34; // [sp+18h] [bp-81Ch] BYREF
  int v35; // [sp+1Ch] [bp-818h]
  char v36; // [sp+20h] [bp-814h]
  unsigned int v37; // [sp+24h] [bp-810h] BYREF
  int v38; // [sp+28h] [bp-80Ch]
  int v39; // [sp+2Ch] [bp-808h]
  char s[2052]; // [sp+30h] [bp-804h] BYREF

  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v32 = 0;
  v31 = 0;
  v33 = 0;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "\n--- %s\n", "set_frequency_with_addr");
      applog(7, s, 0);
    }
  }

  get_plldata_constprop_17(a1, &v32, (__int16 *)&v31, &v33);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: frequency = %d\n", "set_frequency_with_addr", a1);
      applog(7, s, 0);
    }
  }

  if ( opt_multi_version )
  {
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    if ( a2 )
    {
      v8 = 1476984844;
      LOBYTE(v34) = 88;
    }
    else
    {
      v8 = 1208549388;
      LOBYTE(v34) = 72;
    }

    v9 = v33;
    BYTE1(v34) = 9;
    HIBYTE(v34) = 12;
    BYTE2(v34) = a3;
    HIBYTE(v35) = v33;
    LOBYTE(v35) = HIBYTE(v33);
    BYTE1(v35) = BYTE2(v33);
    BYTE2(v35) = BYTE1(v33);
    v10 = CRC5(&v34, 64u);
    v36 = v10;
    v38 = v9;
    v39 = v10 << 24;
    v37 = v8 | (a3 << 8);
    v11 = set_BC_command_buffer(&v37);
    v12 = get_BC_write_command(v11);
    set_BC_write_command(v12 & 0xFFF0FFFF | (a4 << 16) | 0x80800000);
    v13 = dev;
    *(_WORD *)(dev + 2 * (a4 + 10788) + 7) = a1;
    return cgsleep_us(10000, 0, v14, v13);
  }
  else
  {
    LOBYTE(v34) = 7;
    v35 = 0;
    v16 = v32;
    v36 = 0;
    BYTE1(v34) = BYTE2(v32);
    BYTE2(v34) = BYTE1(v32);
    v17 = BYTE2(v32);
    v18 = BYTE1(v32) << 8;
    HIBYTE(v34) = v32;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    v19 = CRC5(&v34, 27u) | v16;
    v20 = v18 | (v17 << 16);
    v21 = (a4 << 16) | 0x80800000;
    HIBYTE(v34) = v19;
    v37 = v19 | v20 | 0x7000000;
    v22 = set_BC_command_buffer(&v37);
    v23 = get_BC_write_command(v22);
    set_BC_write_command(v23 & 0xFFF0FFFF | v21);
    cgsleep_us(3000, 0, v24, v25);
    v35 = 0;
    v26 = HIBYTE(v31);
    LOBYTE(v20) = v31;
    LOWORD(v34) = 130;
    BYTE2(v34) = HIBYTE(v31);
    HIBYTE(v34) = v31;
    v36 = 0;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    HIBYTE(v34) = v20 | CRC5(&v34, 27u);
    v37 = HIBYTE(v34) | (v26 << 8) | 0x82000000;
    v27 = set_BC_command_buffer(&v37);
    v28 = get_BC_write_command(v27);
    set_BC_write_command(v28 & 0xFFF0FFFF | v21);
    v29 = dev;
    *(_WORD *)(dev + 2 * (a4 + 10788) + 7) = a1;
    return cgsleep_us(5000, 0, v30, v29);
  }
}
