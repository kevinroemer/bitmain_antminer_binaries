void __fastcall set_frequency_with_addr(
        unsigned __int16 frequency,
        unsigned __int8 mode,
        unsigned __int8 addr,
        unsigned __int8 chain)
{
  int v4; // r5
  int v5; // r9
  int v6; // r8
  int v7; // r6
  unsigned int v8; // r7
  int v9; // r4
  int v10; // r9
  int v11; // r10
  int v12; // r0
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r6
  int v16; // r0
  char v17; // r9
  int v18; // r10
  int v19; // r11
  int v20; // r9
  int v21; // r3
  int v22; // r9
  unsigned int v23; // r0
  int v24; // r8
  unsigned int v25; // r0
  unsigned int *v26; // [sp+0h] [bp-834h]
  uint16_t reg_data_pll2; // [sp+Eh] [bp-826h] BYREF
  unsigned int reg_data_pll; // [sp+10h] [bp-824h] BYREF
  unsigned int reg_data_vil; // [sp+14h] [bp-820h] BYREF
  unsigned __int8 buf[12]; // [sp+18h] [bp-81Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+24h] [bp-810h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v4 = frequency;
  v5 = mode;
  v6 = addr;
  v7 = chain;
  memset(buf, 0, 9);
  memset(cmd_buf, 0, sizeof(cmd_buf));
  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "\n--- %s\n", "set_frequency_with_addr");
    applog(7, tmp42, 0);
  }

  get_plldata(v4, (int *)&reg_data_pll, (unsigned int *)&reg_data_pll2, (uint16_t *)&reg_data_vil, v26);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: frequency = %d\n", "set_frequency_with_addr", v4);
    applog(7, tmp42, 0);
  }

  if ( opt_multi_version )
  {
    memset(cmd_buf, 0, sizeof(cmd_buf));
    buf[8] = 0;
    if ( v5 )
    {
      buf[0] = 88;
    }
    else
    {
      buf[0] = 72;
    }

    buf[1] = 9;
    buf[7] = reg_data_vil;
    v8 = HIBYTE(reg_data_vil);
    buf[3] = 12;
    buf[4] = HIBYTE(reg_data_vil);
    v9 = (unsigned __int8)reg_data_vil;
    buf[5] = BYTE2(reg_data_vil);
    buf[6] = BYTE1(reg_data_vil);
    v10 = BYTE1(reg_data_vil);
    buf[2] = v6;
    v11 = BYTE2(reg_data_vil) << 16;
    v12 = CRC5(buf, 64u);
    buf[8] = v12;
    cmd_buf[2] = v12 << 24;
    cmd_buf[1] = v9 | v11 | (v8 << 24) | (v10 << 8);
    cmd_buf[0] = (buf[0] << 24) | 0x9000C | (v6 << 8);
    set_BC_command_buffer(cmd_buf);
    v13 = get_BC_write_command();
    v14 = v7 << 16;
    v15 = v7 + 6140;
    set_BC_write_command(v13 & 0xFFF0FFFF | v14 | 0x80800000);
    v16 = 10000;
  }
  else
  {
    buf[0] = 7;
    *(_DWORD *)&buf[4] = 0;
    v17 = reg_data_pll;
    buf[1] = BYTE2(reg_data_pll);
    buf[2] = BYTE1(reg_data_pll);
    v18 = BYTE2(reg_data_pll);
    v19 = BYTE1(reg_data_pll) << 8;
    buf[3] = reg_data_pll;
    memset(cmd_buf, 0, sizeof(cmd_buf));
    buf[8] = 0;
    v20 = (unsigned __int8)(CRC5(buf, 27u) | v17);
    v21 = v19 | (v18 << 16) | 0x7000000 | v20;
    buf[3] = v20;
    v22 = v7 << 16;
    cmd_buf[0] = v21;
    v15 = v7 + 6140;
    set_BC_command_buffer(cmd_buf);
    v22 |= 2155872256u;
    v23 = get_BC_write_command();
    set_BC_write_command(v23 & 0xFFF0FFFF | v22);
    cgsleep_us(3000);
    buf[8] = 0;
    buf[1] = 0;
    v24 = HIBYTE(reg_data_pll2);
    LOBYTE(v18) = reg_data_pll2;
    buf[0] = -126;
    buf[2] = HIBYTE(reg_data_pll2);
    buf[3] = reg_data_pll2;
    memset(cmd_buf, 0, sizeof(cmd_buf));
    *(_DWORD *)&buf[4] = 0;
    buf[3] = CRC5(buf, 27u) | v18;
    cmd_buf[0] = buf[3] | (v24 << 8) | 0x82000000;
    set_BC_command_buffer(cmd_buf);
    v25 = get_BC_write_command();
    set_BC_write_command(v25 & 0xFFF0FFFF | v22);
    v16 = 5000;
  }

  *((_WORD *)&dev->current_job_start_address + v15 + 1) = v4;
  cgsleep_us((unsigned int)v16);
}
