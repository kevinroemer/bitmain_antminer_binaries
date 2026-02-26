void __fastcall set_baud(unsigned __int8 bauddiv, int no_use)
{
  all_parameters *v3; // r3
  int baud; // r1
  int v5; // r5
  int v6; // r11
  int v7; // r0
  int v8; // r2
  int v9; // r3
  unsigned int v10; // r0
  int v11; // r3
  unsigned int v12; // r0
  int v13; // r0
  char buf[12]; // [sp+10h] [bp-81Ch] BYREF
  unsigned int cmd_buf[3]; // [sp+1Ch] [bp-810h] BYREF
  char tmp42[2052]; // [sp+28h] [bp-804h] BYREF

  v3 = dev;
  memset(buf, 0, 9);
  memset(cmd_buf, 0, sizeof(cmd_buf));
  baud = dev->baud;
  if ( baud != bauddiv )
  {
    v5 = bauddiv & 0x1F;
    v6 = 0;
    while ( 1 )
    {
      if ( v3->chain_exist[v6] == 1 )
      {
        if ( opt_multi_version )
        {
          strcpy(buf, "X\t");
          buf[4] = 0;
          buf[7] = 0;
          buf[5] = 32;
          buf[6] = v5;
          buf[3] = 28;
          v13 = CRC5((unsigned __int8 *)buf, 64u);
          buf[8] = v13;
          cmd_buf[2] = v13 << 24;
          cmd_buf[0] = 1476984860;
          cmd_buf[1] = (v5 << 8) | 0x200000;
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x\n",
              "set_baud",
              1476984860,
              (v5 << 8) | 0x200000,
              v13 << 24);
            applog(7, tmp42, 0);
          }
        }
        else
        {
          buf[0] = -122;
          buf[2] = v5;
          buf[1] = 16;
          v7 = CRC5((unsigned __int8 *)buf, 27u);
          buf[3] = v7;
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(
              tmp42,
              2048u,
              "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
              "set_baud",
              134,
              16,
              v5,
              v7);
            applog(7, tmp42, 0);
            v8 = (unsigned __int8)buf[2];
            v7 = (unsigned __int8)buf[3];
            v9 = ((unsigned __int8)buf[0] << 24) | ((unsigned __int8)buf[1] << 16);
          }
          else
          {
            v9 = -2045771776;
            v8 = v5;
          }

          cmd_buf[0] = v9 | v7 | (v8 << 8);
        }

        set_BC_command_buffer(cmd_buf);
        v10 = get_BC_write_command();
        v11 = v6++ << 16;
        set_BC_write_command(v10 & 0xFFF0FFFF | v11 | 0x80800000);
        if ( v6 == 16 )
        {
LABEL_x3E6:
          cgsleep_us(50000);
          v12 = get_BC_write_command();
          set_BC_write_command(v12 & 0xFFFFFFE0 | v5 & 0x1F);
          dev->baud = bauddiv;
          return;
        }
      }

      else if ( ++v6 == 16 )
      {
        goto LABEL_x3E6;
      }

      v3 = dev;
    }
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: the setting bauddiv(%d) is the same as before\n", "set_baud", baud);
    applog(7, tmp42, 0);
  }
}
