void __fastcall open_core_onChain(int chainIndex, int coreNum, int opencore_num, bool nullwork_enable)
{
  unsigned int v4; // r7
  unsigned int v7; // r0
  all_parameters *v8; // r7
  int v9; // r4
  int v10; // r4
  int v11; // r0
  int v12; // r3
  int v13; // r2
  unsigned int v14; // r6
  int v15; // r3
  unsigned int v16; // r2
  unsigned int v17; // r0
  unsigned int dhash_acc_control; // r0
  all_parameters *v19; // r4
  unsigned __int8 baud; // r5
  int v21; // r5
  int v22; // r0
  unsigned int v23; // r0
  unsigned int v24; // r0
  unsigned int v25; // r0
  unsigned __int8 v26; // r12
  int v27; // r11
  int v28; // lr
  vil_work_1387 *p_work_vil_1387; // r3
  unsigned int *v30; // r2
  int v31; // r1
  int v32; // r12
  int v33; // lr
  int v34; // r0
  unsigned int v35; // r0
  unsigned int v36; // r0
  int v37; // r8
  int v38; // r7
  unsigned int *v39; // r0
  unsigned int v40; // r0
  unsigned __int8 *v41; // r3
  unsigned int *v42; // r1
  int i; // r2
  int j; // r3
  unsigned int v45; // r1
  unsigned int *v46; // r2
  unsigned int v47; // r0
  _BOOL4 v49; // [sp+1Ch] [bp-900h]
  unsigned __int8 gateblk[4]; // [sp+2Ch] [bp-8F0h] BYREF
  char buf_vil[12]; // [sp+30h] [bp-8ECh] BYREF
  unsigned int cmd_buf[3]; // [sp+3Ch] [bp-8E0h] BYREF
  unsigned int buf[13]; // [sp+48h] [bp-8D4h] BYREF
  unsigned int buf_vil_tw[13]; // [sp+7Ch] [bp-8A0h] BYREF
  unsigned __int8 data[52]; // [sp+B0h] [bp-86Ch] BYREF
  vil_work_1387 work_vil_1387; // [sp+E4h] [bp-838h] BYREF
  char tmp42[2052]; // [sp+118h] [bp-804h] BYREF

  v4 = 0;
  gateblk[0] = 0;
  gateblk[1] = 0;
  gateblk[2] = 0;
  gateblk[3] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  memset(buf, 0, sizeof(buf));
  memset(buf_vil_tw, 0, sizeof(buf_vil_tw));
  *(_DWORD *)data = 255;
  v49 = nullwork_enable;
  memset(&data[4], 0, 48);
  memset(buf_vil, 0, 9);
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control();
    set_dhash_acc_control(((opt_multi_version & 0xF) << 8) | 0x8000 | dhash_acc_control & 0xFFFF7FDF);
    set_hash_counting_number(0);
    qmemcpy(&buf_vil[4], "@ ", 2);
    v19 = dev;
    strcpy(buf_vil, "X\t");
    buf_vil[3] = 28;
    baud = dev->baud;
    buf_vil[7] = -128;
    v21 = baud & 0x1F | 0x80;
    buf_vil[6] = v21;
    v22 = CRC5((unsigned __int8 *)buf_vil, 64u);
    buf_vil[8] = v22;
    cmd_buf[1] = (v21 << 8) | 0x40200080;
    cmd_buf[2] = v22 << 24;
    memset(buf_vil_tw, 0, 13);
    cmd_buf[0] = 1476984860;
    memset(&work_vil_1387, 255, sizeof(work_vil_1387));
    if ( v19->chain_exist[chainIndex] == 1 )
    {
      v24 = get_BC_write_command();
      set_BC_write_command(v24 & 0xFF30FFFF | (chainIndex << 16) & 0xFF3FFFFF | 0x800000);
      cgsleep_us(1000);
      work_vil_1387.work_type = 1;
      work_vil_1387.reserved1[0] = 0;
      work_vil_1387.chain_id = chainIndex | 0x80;
      work_vil_1387.reserved1[1] = 0;
      work_vil_1387.work_count = 0;
      work_vil_1387.data[0] = -1;
      work_vil_1387.data[11] = -1;
      set_BC_command_buffer(cmd_buf);
      v25 = get_BC_write_command();
      set_BC_write_command(v25 & 0xFFF0FFFF | (chainIndex << 16) | 0x80800000);
      cgsleep_us(10000);
      if ( coreNum )
      {
        do
        {
          v27 = 3001;
          if ( v4 >= opencore_num )
          {
            work_vil_1387.data[0] = 0;
            work_vil_1387.data[11] = 0;
          }
          else
          {
            v26 = -1;
          }

          if ( v4 < opencore_num )
          {
            work_vil_1387.data[0] = v26;
            work_vil_1387.data[11] = v26;
          }

          while ( ((1 << chainIndex) & axi_fpga_addr[3]) == 0 )
          {
            cgsleep_us(1000);
            if ( !--v27 )
            {
              sprintf(tmp42, "Error: send open core work Failed on Chain[%d]!\n", chainIndex);
              writeInitLogFile(tmp42);
              goto LABEL_x3A6;
            }
          }

          if ( v4 )
          {
            v28 = 16777216;
            work_vil_1387.work_type = 1;
          }
          else
          {
            v28 = 285212672;
            work_vil_1387.work_type = 17;
          }

          p_work_vil_1387 = &work_vil_1387;
          v30 = &buf_vil_tw[1];
          work_vil_1387.chain_id = chainIndex | 0x80;
          buf_vil_tw[1] = work_vil_1387.work_count;
          buf_vil_tw[0] = work_vil_1387.reserved1[1]
                        | (work_vil_1387.reserved1[0] << 8)
                        | (((unsigned __int8)chainIndex | 0x80) << 16)
                        | v28;
          do
          {
            v31 = p_work_vil_1387->data[1];
            v32 = p_work_vil_1387->data[0];
            v33 = p_work_vil_1387->data[3];
            v34 = p_work_vil_1387->data[2];
            p_work_vil_1387 = (vil_work_1387 *)((char *)p_work_vil_1387 + 4);
            v30[1] = (v31 << 16) | (v32 << 24) | v33 | (v34 << 8);
            ++v30;
          }
          while ( p_work_vil_1387 != (vil_work_1387 *)&work_vil_1387.data[4] );

          memset(&buf_vil_tw[5], 0, 32);
          set_TW_write_command_vil(buf_vil_tw);
          if ( coreNum - 1 == v4 && v49 )
          {
            v35 = get_BC_write_command();
            set_BC_write_command(v35 | 0x400000);
          }

          ++v4;
        }
        while ( coreNum != v4 );
      }
    }

LABEL_x3A6:
    v23 = get_dhash_acc_control();
    set_dhash_acc_control(v23 | ((opt_multi_version & 0xF) << 8) | 0x8000);
  }
  else
  {
    v7 = get_dhash_acc_control();
    set_dhash_acc_control(v7 & 0xFFFFFFDF);
    set_hash_counting_number(0);
    v8 = dev;
    gateblk[1] = 0;
    gateblk[0] = -122;
    v9 = dev->baud;
    gateblk[3] = -128;
    v10 = v9 | 0x80;
    gateblk[2] = v10;
    v11 = CRC5(gateblk, 27u) & 0x1F;
    v12 = v11 | 0x80;
    gateblk[3] = v11 | 0x80;
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
        "open_core_onChain",
        134,
        0,
        v10,
        v11 | 0x80);
      applog(7, tmp42, 0);
      v8 = dev;
      v10 = gateblk[2];
      v12 = gateblk[3];
      v13 = (gateblk[0] << 24) | (gateblk[1] << 16);
    }
    else
    {
      v13 = -2046820352;
    }

    v14 = 0;
    v15 = v12 | v13;
    *(_DWORD *)&data[48] = -16777216;
    memset(data, 0, 40);
    *(_DWORD *)&data[44] = 0;
    *(_DWORD *)&data[40] = 255;
    v16 = v8->chain_exist[chainIndex];
    cmd_buf[0] = v15 | (v10 << 8);
    if ( v16 == 1 )
    {
      set_BC_command_buffer(cmd_buf);
      v36 = get_BC_write_command();
      set_BC_write_command(v36 & 0xFFF0FFFF | (chainIndex << 16) | 0x80800000);
      cgsleep_us(10000);
      if ( coreNum )
      {
        v37 = 0;
        v38 = 1 << chainIndex;
        v39 = axi_fpga_addr;
        do
        {
          if ( (v38 & v39[3]) == 0 )
          {
            do
            {
              cgsleep_us(1000);
            }
            while ( (v38 & axi_fpga_addr[3]) == 0 );
          }

          if ( v37 )
          {
            data[0] = 1;
            data[1] = chainIndex | 0x80;
            if ( v37 == coreNum - 1 )
            {
LABEL_x6E0:
              if ( v49 )
              {
                v47 = get_BC_write_command();
                set_BC_write_command(v47 & (((chainIndex & 0xF) << 16) | 0xC00000));
              }
            }
          }
          else
          {
            data[0] = 17;
            data[1] = chainIndex | 0x80;
            v40 = get_BC_write_command();
            set_BC_write_command(v40 & 0xFFBFFFFF);
            if ( coreNum == 1 )
            {
              goto LABEL_x6E0;
            }
          }

          memset(buf, 0, 13);
          v41 = data;
          v42 = &cmd_buf[2];
          for ( i = 1; ; ++i )
          {
            v42[1] = _byteswap_ulong(*(_DWORD *)v41);
            ++v42;
            if ( i == 10 )
            {
              buf[9] = v14++;
              goto LABEL_x67C;
            }

            if ( i == 13 )
            {
              break;
            }

LABEL_x67C:
            v41 += 4;
          }

          v39 = axi_fpga_addr;
          for ( j = 0; j != 13; ++j )
          {
            v45 = buf[j];
            v46 = &v39[j];
            v46[16] = v45;
          }

          ++v37;
        }
        while ( coreNum != v37 );
      }
    }

    v17 = get_dhash_acc_control();
    set_dhash_acc_control(v17 | 0x20);
  }
}
