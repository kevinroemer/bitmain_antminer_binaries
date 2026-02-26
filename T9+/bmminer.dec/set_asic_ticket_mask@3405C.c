void __fastcall set_asic_ticket_mask(unsigned int ticket_mask)
{
  unsigned int v1; // r5
  char v2; // r7
  int v3; // r4
  int v4; // r8
  int v5; // r0
  int v6; // r2
  unsigned int v7; // r0
  int v8; // r3
  int v9; // r0
  unsigned int v10; // [sp+1Ch] [bp-820h]
  unsigned __int8 buf[9]; // [sp+20h] [bp-81Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+2Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+38h] [bp-804h] BYREF

  v1 = bswap32(ticket_mask);
  v2 = ticket_mask;
  v3 = 0;
  v10 = bswap32(v1);
  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  do
  {
    while ( dev->chain_exist[v3] != 1 )
    {
      if ( ++v3 == 16 )
      {
        return;
      }
    }

    if ( opt_multi_version )
    {
      strcpy((char *)buf, "X\t");
      *(_DWORD *)&buf[4] = v1;
      buf[3] = 24;
      v9 = CRC5(buf, 64u);
      buf[8] = v9;
      cmd_buf[0] = 1476984856;
      cmd_buf[2] = v9 << 24;
      cmd_buf[1] = v10;
    }
    else
    {
      v4 = v2 & 0x1F;
      buf[1] = 16;
      buf[2] = v2 & 0x1F;
      buf[0] = -122;
      v5 = CRC5(buf, 27u);
      buf[3] = v5;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "set_asic_ticket_mask",
          134,
          16,
          v2 & 0x1F,
          v5);
        applog(7, tmp42, 0);
        v4 = buf[2];
        v5 = buf[3];
        v6 = (buf[0] << 24) | (buf[1] << 16);
      }
      else
      {
        v6 = -2045771776;
      }

      cmd_buf[0] = v6 | v5 | (v4 << 8);
    }

    set_BC_command_buffer(cmd_buf);
    v7 = get_BC_write_command();
    v8 = v3++ << 16;
    set_BC_write_command(v7 & 0xFFF0FFFF | v8 | 0x80800000);
  }
  while ( v3 != 16 );
}
