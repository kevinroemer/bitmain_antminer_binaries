void __fastcall open_core(bool nullwork_enable)
{
  unsigned int dhash_acc_control; // r0
  all_parameters *v2; // r6
  int v3; // r7
  int v4; // r0
  int v5; // r1
  int v6; // r2
  unsigned int v7; // r7
  int v8; // r6
  int v9; // r8
  unsigned int v10; // r0
  unsigned int *v11; // r0
  unsigned int v12; // r0
  int v13; // r11
  int v14; // r0
  unsigned __int8 *v15; // r3
  unsigned int *v16; // r1
  int j; // r2
  int k; // r3
  unsigned int v19; // r1
  unsigned int *v20; // r2
  unsigned int v21; // r0
  unsigned int v22; // r0
  unsigned int v23; // r0
  int v24; // r10
  all_parameters *v25; // r6
  unsigned __int8 baud; // r8
  int v27; // r8
  int v28; // r0
  unsigned int v29; // r0
  int v30; // r6
  unsigned int v31; // r0
  int v32; // r11
  int v33; // r0
  vil_work_1387 *p_work_vil_1387; // r3
  unsigned int *v35; // r2
  int v36; // r1
  int v37; // r11
  int v38; // lr
  int v39; // r0
  unsigned int v40; // r0
  unsigned int v41; // r0
  unsigned int i; // [sp+18h] [bp-904h]
  _BOOL4 v43; // [sp+1Ch] [bp-900h]
  unsigned __int8 gateblk[4]; // [sp+2Ch] [bp-8F0h] BYREF
  char buf_vil[12]; // [sp+30h] [bp-8ECh] BYREF
  unsigned int cmd_buf[3]; // [sp+3Ch] [bp-8E0h] BYREF
  unsigned int buf[13]; // [sp+48h] [bp-8D4h] BYREF
  unsigned int buf_vil_tw[13]; // [sp+7Ch] [bp-8A0h] BYREF
  unsigned __int8 data[52]; // [sp+B0h] [bp-86Ch] BYREF
  vil_work_1387 work_vil_1387; // [sp+E4h] [bp-838h] BYREF
  char tmp42[2052]; // [sp+118h] [bp-804h] BYREF

  gateblk[0] = 0;
  gateblk[1] = 0;
  gateblk[2] = 0;
  gateblk[3] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  memset(buf, 0, sizeof(buf));
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  v43 = nullwork_enable;
  *(_DWORD *)data = 255;
  memset(&data[4], 0, 48);
  memset(buf_vil, 0, 9);
  if ( !opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
    set_hash_counting_number(0);
    gateblk[0] = -122;
    v2 = dev;
    gateblk[3] = -128;
    gateblk[1] = 0;
    v3 = dev->baud | 0x80;
    gateblk[2] = dev->baud | 0x80;
    v4 = CRC5(gateblk, 27u) & 0x1F;
    v5 = v4 | 0x80;
    gateblk[3] = v4 | 0x80;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
        "open_core",
        134,
        0,
        v3,
        v5);
      applog(7, tmp42, 0);
      v3 = gateblk[2];
      v5 = gateblk[3];
      v2 = dev;
      v6 = (gateblk[0] << 24) | (gateblk[1] << 16);
    }
    else
    {
      v6 = -2046820352;
    }

    cmd_buf[0] = v6 | v5 | (v3 << 8);
    *(_DWORD *)&data[48] = -16777216;
    v7 = 0;
    i = 0;
    memset(data, 0, 40);
    *(_DWORD *)&data[44] = 0;
    *(_DWORD *)&data[40] = 255;
    while ( 1 )
    {
      if ( v2->chain_exist[i] != 1 )
      {
        if ( ++i == 16 )
        {
          goto LABEL_x5114;
        }

        goto LABEL_x5008;
      }

      v8 = 1 << i;
      v9 = 0;
      set_BC_command_buffer(cmd_buf);
      v10 = get_BC_write_command();
      set_BC_write_command((i << 16) | 0x80800000 | v10 & 0xFFF0FFFF);
      cgsleep_us(10000);
      v11 = axi_fpga_addr;
      do
      {
        if ( (v8 & v11[3]) == 0 )
        {
          do
          {
            cgsleep_us(1000);
          }
          while ( (v8 & axi_fpga_addr[3]) == 0 );
        }

        if ( v9 )
        {
          data[0] = 1;
          v14 = (unsigned __int8)i | 0x80;
          data[1] = i | 0x80;
          if ( v9 == 113 && v43 )
          {
            v22 = get_BC_write_command();
            set_BC_write_command(v22 & ((i << 16) | 0xC00000));
            v13 = data[0];
            v14 = data[1];
          }
          else
          {
            v13 = 1;
          }
        }
        else
        {
          data[0] = 17;
          data[1] = i | 0x80;
          v12 = get_BC_write_command();
          set_BC_write_command(v12 & 0xFFBFFFFF);
          v13 = data[0];
          v14 = data[1];
        }

        memset(buf, 0, 13);
        v15 = data;
        v16 = &cmd_buf[2];
        for ( j = 1; ; ++j )
        {
          v16[1] = (v13 << 24) | (v14 << 16) | v15[3] | (v15[2] << 8);
          ++v16;
          if ( j == 10 )
          {
            buf[9] = v7++;
            goto LABEL_x50B8;
          }

          if ( j == 13 )
          {
            break;
          }

LABEL_x50B8:
          v13 = v15[4];
          v14 = v15[5];
          v15 += 4;
        }

        v11 = axi_fpga_addr;
        for ( k = 0; k != 13; ++k )
        {
          v19 = buf[k];
          v20 = &v11[k];
          v20[16] = v19;
        }

        ++v9;
      }
      while ( v9 != 114 );

      if ( ++i == 16 )
      {
LABEL_x5114:
        v21 = get_dhash_acc_control();
        set_dhash_acc_control(v21 | 0x20);
        return;
      }

LABEL_x5008:
      v2 = dev;
    }
  }

  v23 = get_dhash_acc_control();
  v24 = 0;
  set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | 0x8000 | v23 & 0xFFFF7FDF);
  set_hash_counting_number(0);
  qmemcpy(&buf_vil[4], "@ ", 2);
  strcpy(buf_vil, "X\t");
  v25 = dev;
  baud = dev->baud;
  buf_vil[3] = 28;
  v27 = baud & 0x1F | 0x80;
  buf_vil[6] = v27;
  buf_vil[7] = -128;
  v28 = CRC5((unsigned __int8 *)buf_vil, 64u);
  buf_vil[8] = v28;
  memset(buf_vil_tw, 0, 13);
  cmd_buf[2] = v28 << 24;
  cmd_buf[1] = (v27 << 8) | 0x40200080;
  cmd_buf[0] = 1476984860;
  memset(&work_vil_1387, 255, sizeof(work_vil_1387));
  while ( 1 )
  {
    if ( v25->chain_exist[v24] == 1 )
    {
      v29 = get_BC_write_command();
      set_BC_write_command(v29 & 0xFF30FFFF | (v24 << 16) & 0xFF3FFFFF | 0x800000);
      cgsleep_us(1000);
      work_vil_1387.data[0] = -1;
      work_vil_1387.data[11] = -1;
      work_vil_1387.work_type = 1;
      v30 = 0;
      work_vil_1387.chain_id = v24 | 0x80;
      work_vil_1387.reserved1[0] = 0;
      work_vil_1387.reserved1[1] = 0;
      work_vil_1387.work_count = 0;
      set_BC_command_buffer(cmd_buf);
      v31 = get_BC_write_command();
      set_BC_write_command((v24 << 16) | 0x80800000 | v31 & 0xFFF0FFFF);
      cgsleep_us(10000);
      while ( 2 )
      {
        v32 = 3001;
        while ( ((1 << v24) & axi_fpga_addr[3]) == 0 )
        {
          cgsleep_us(1000);
          if ( !--v32 )
          {
            sprintf(tmp42, "Error: send open core work Failed on Chain[%d]!\n", v24);
            writeInitLogFile(tmp42);
            goto LABEL_x5220;
          }
        }

        if ( v30 )
        {
          v33 = 16777216;
          work_vil_1387.work_type = 1;
        }
        else
        {
          v33 = 285212672;
          work_vil_1387.work_type = 17;
        }

        p_work_vil_1387 = &work_vil_1387;
        v35 = &buf_vil_tw[1];
        work_vil_1387.chain_id = v24 | 0x80;
        buf_vil_tw[1] = work_vil_1387.work_count;
        buf_vil_tw[0] = work_vil_1387.reserved1[1] | (work_vil_1387.reserved1[0] << 8) | ((v24 | 0x80) << 16) | v33;
        do
        {
          v36 = p_work_vil_1387->data[1];
          v37 = p_work_vil_1387->data[0];
          v38 = p_work_vil_1387->data[3];
          v39 = p_work_vil_1387->data[2];
          p_work_vil_1387 = (vil_work_1387 *)((char *)p_work_vil_1387 + 4);
          v35[1] = (v36 << 16) | (v37 << 24) | v38 | (v39 << 8);
          ++v35;
        }
        while ( p_work_vil_1387 != (vil_work_1387 *)&work_vil_1387.data[4] );

        memset(&buf_vil_tw[5], 0, 32);
        set_TW_write_command_vil(buf_vil_tw);
        if ( v30 != 113 )
        {
          ++v30;
          continue;
        }

        break;
      }

      if ( v43 )
      {
        break;
      }
    }

LABEL_x5220:
    if ( ++v24 == 16 )
    {
      goto LABEL_x5380;
    }

LABEL_x522C:
    v25 = dev;
  }

  v40 = get_BC_write_command();
  ++v24;
  set_BC_write_command(v40 | 0x400000);
  if ( v24 != 16 )
  {
    goto LABEL_x522C;
  }

LABEL_x5380:
  v41 = get_dhash_acc_control();
  set_dhash_acc_control(v41 | ((opt_multi_version & 0xF) << 8) | 0x8000);
}
