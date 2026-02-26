void __fastcall open_core_one_chain(int chainIndex, bool nullwork_enable)
{
  int v2; // r6
  unsigned int dhash_acc_control; // r0
  all_parameters *v5; // r6
  int baud; // r5
  int v7; // r5
  int v8; // r0
  int v9; // r3
  int v10; // r2
  unsigned int v11; // r7
  unsigned int v12; // r11
  unsigned int v13; // r0
  unsigned int v14; // r0
  all_parameters *v15; // r4
  unsigned __int8 v16; // r5
  int v17; // r5
  int v18; // r0
  unsigned int v19; // r0
  unsigned int v20; // r0
  unsigned int v21; // r0
  int v22; // r9
  int v23; // r0
  vil_work_1387 *p_work_vil_1387; // r3
  unsigned int *v25; // r2
  int v26; // r1
  int v27; // r9
  int v28; // r12
  int v29; // r0
  unsigned int v30; // r0
  unsigned int v31; // r0
  int v32; // r6
  int v33; // r8
  unsigned int *v34; // r0
  int v35; // r3
  int v36; // r10
  unsigned int v37; // r0
  int v38; // r11
  int v39; // r0
  unsigned __int8 *v40; // r3
  unsigned int *v41; // r1
  int i; // r2
  int j; // r3
  unsigned int v44; // r1
  unsigned int *v45; // r2
  unsigned int v46; // r0
  unsigned __int8 v47; // [sp+14h] [bp-900h]
  _BOOL4 v48; // [sp+18h] [bp-8FCh]
  int v49; // [sp+1Ch] [bp-8F8h]
  unsigned __int8 gateblk[4]; // [sp+24h] [bp-8F0h] BYREF
  char buf_vil[12]; // [sp+28h] [bp-8ECh] BYREF
  unsigned int cmd_buf[3]; // [sp+34h] [bp-8E0h] BYREF
  unsigned int buf[13]; // [sp+40h] [bp-8D4h] BYREF
  unsigned int buf_vil_tw[13]; // [sp+74h] [bp-8A0h] BYREF
  unsigned __int8 data[52]; // [sp+A8h] [bp-86Ch] BYREF
  vil_work_1387 work_vil_1387; // [sp+DCh] [bp-838h] BYREF
  char tmp42[2052]; // [sp+110h] [bp-804h] BYREF

  v2 = 0;
  gateblk[0] = 0;
  gateblk[1] = 0;
  gateblk[2] = 0;
  gateblk[3] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  memset(buf, 0, sizeof(buf));
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  *(_DWORD *)data = 255;
  v48 = nullwork_enable;
  memset(&data[4], 0, 48);
  memset(buf_vil, 0, 9);
  if ( !opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
    set_hash_counting_number(0);
    v5 = dev;
    gateblk[1] = 0;
    gateblk[0] = -122;
    baud = dev->baud;
    gateblk[3] = -128;
    v7 = baud | 0x80;
    gateblk[2] = v7;
    v8 = CRC5(gateblk, 27u) & 0x1F;
    v9 = v8 | 0x80;
    gateblk[3] = v8 | 0x80;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
        "open_core_one_chain",
        134,
        0,
        v7,
        v8 | 0x80);
      applog(7, tmp42, 0);
      v5 = dev;
      v7 = gateblk[2];
      v9 = gateblk[3];
      v10 = (gateblk[0] << 24) | (gateblk[1] << 16);
    }
    else
    {
      v10 = -2046820352;
    }

    v11 = 0;
    *(_DWORD *)&data[48] = -16777216;
    memset(data, 0, 40);
    *(_DWORD *)&data[44] = 0;
    *(_DWORD *)&data[40] = 255;
    v12 = v5->chain_exist[chainIndex];
    cmd_buf[0] = v9 | v10 | (v7 << 8);
    if ( v12 != 1 )
    {
LABEL_x555C:
      v13 = get_dhash_acc_control();
      set_dhash_acc_control(v13 | 0x20);
      return;
    }

    set_BC_command_buffer(cmd_buf);
    v31 = get_BC_write_command();
    v32 = 1 << chainIndex;
    v47 = chainIndex | 0x80;
    v33 = 0;
    set_BC_write_command(v31 & 0xFFF0FFFF | (chainIndex << 16) | 0x80800000);
    cgsleep_us(10000);
    v34 = axi_fpga_addr;
    v35 = ((chainIndex & 0xF) << 16) | 0xC00000;
    v36 = (unsigned __int8)chainIndex | 0x80;
    v49 = v35;

LABEL_x5852:
    if ( (v32 & v34[3]) == 0 )
    {
      do
      {
        cgsleep_us(1000);
      }
      while ( (v32 & axi_fpga_addr[3]) == 0 );
    }

    if ( v33 )
    {
      data[0] = 1;
      v39 = v36;
      data[1] = v36;
      if ( v33 == 113 && v48 )
      {
        v46 = get_BC_write_command();
        set_BC_write_command(v46 & v49);
        v38 = data[0];
        v39 = data[1];
      }
      else
      {
        v38 = 1;
      }
    }
    else
    {
      data[0] = 17;
      data[1] = v47;
      v37 = get_BC_write_command();
      set_BC_write_command(v37 & 0xFFBFFFFF);
      v38 = data[0];
      v39 = data[1];
    }

    memset(buf, 0, 13);
    v40 = data;
    v41 = &cmd_buf[2];
    for ( i = 1; ; ++i )
    {
      v41[1] = (v38 << 24) | (v39 << 16) | v40[3] | (v40[2] << 8);
      ++v41;
      if ( i == 10 )
      {
        buf[9] = v11++;
      }

      else if ( i == 13 )
      {
        v34 = axi_fpga_addr;
        for ( j = 0; j != 13; ++j )
        {
          v44 = buf[j];
          v45 = &v34[j];
          v45[16] = v44;
        }

        if ( ++v33 == 114 )
        {
          goto LABEL_x555C;
        }

        goto LABEL_x5852;
      }

      v38 = v40[4];
      v39 = v40[5];
      v40 += 4;
    }
  }

  v14 = get_dhash_acc_control();
  set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | 0x8000 | v14 & 0xFFFF7FDF);
  set_hash_counting_number(0);
  qmemcpy(&buf_vil[4], "@ ", 2);
  v15 = dev;
  strcpy(buf_vil, "X\t");
  buf_vil[3] = 28;
  v16 = dev->baud;
  buf_vil[7] = -128;
  v17 = v16 & 0x1F | 0x80;
  buf_vil[6] = v17;
  v18 = CRC5((unsigned __int8 *)buf_vil, 64u);
  buf_vil[8] = v18;
  cmd_buf[1] = (v17 << 8) | 0x40200080;
  cmd_buf[2] = v18 << 24;
  memset(buf_vil_tw, 0, 13);
  cmd_buf[0] = 1476984860;
  memset(&work_vil_1387, 255, sizeof(work_vil_1387));
  if ( v15->chain_exist[chainIndex] == 1 )
  {
    v20 = get_BC_write_command();
    set_BC_write_command(v20 & 0xFFB0FFFF | (chainIndex << 16) & 0xFFBFFFFF | 0x800000);
    cgsleep_us(1000);
    work_vil_1387.data[0] = -1;
    work_vil_1387.data[11] = -1;
    work_vil_1387.work_type = 1;
    work_vil_1387.reserved1[0] = 0;
    work_vil_1387.reserved1[1] = 0;
    work_vil_1387.work_count = 0;
    work_vil_1387.chain_id = chainIndex | 0x80;
    set_BC_command_buffer(cmd_buf);
    v21 = get_BC_write_command();
    set_BC_write_command((chainIndex << 16) | 0x80800000 | v21 & 0xFFF0FFFF);
    cgsleep_us(10000);
    while ( 2 )
    {
      v22 = 3001;
      while ( ((1 << chainIndex) & axi_fpga_addr[3]) == 0 )
      {
        cgsleep_us(1000);
        if ( !--v22 )
        {
          sprintf(tmp42, "Error: send open core work Failed on Chain[%d]!\n", chainIndex);
          writeInitLogFile(tmp42);
          goto LABEL_x5612;
        }
      }

      if ( v2 )
      {
        v23 = 16777216;
        work_vil_1387.work_type = 1;
      }
      else
      {
        v23 = 285212672;
        work_vil_1387.work_type = 17;
      }

      p_work_vil_1387 = &work_vil_1387;
      v25 = &buf_vil_tw[1];
      work_vil_1387.chain_id = chainIndex | 0x80;
      buf_vil_tw[1] = work_vil_1387.work_count;
      buf_vil_tw[0] = work_vil_1387.reserved1[1]
                    | (work_vil_1387.reserved1[0] << 8)
                    | (((unsigned __int8)chainIndex | 0x80) << 16)
                    | v23;
      do
      {
        v26 = p_work_vil_1387->data[1];
        v27 = p_work_vil_1387->data[0];
        v28 = p_work_vil_1387->data[3];
        v29 = p_work_vil_1387->data[2];
        p_work_vil_1387 = (vil_work_1387 *)((char *)p_work_vil_1387 + 4);
        v25[1] = (v26 << 16) | (v27 << 24) | v28 | (v29 << 8);
        ++v25;
      }
      while ( p_work_vil_1387 != (vil_work_1387 *)&work_vil_1387.data[4] );

      memset(&buf_vil_tw[5], 0, 32);
      set_TW_write_command_vil(buf_vil_tw);
      if ( v2 != 113 )
      {
        ++v2;
        continue;
      }

      break;
    }

    if ( v48 )
    {
      v30 = get_BC_write_command();
      set_BC_write_command(v30 | 0x400000);
    }
  }

LABEL_x5612:
  v19 = get_dhash_acc_control();
  set_dhash_acc_control(v19 | ((opt_multi_version & 0xF) << 8) | 0x8000);
}
