int __fastcall open_core_one_chain(int a1, char a2)
{
  void *v4; // r0
  int dhash_acc_control; // r0
  int v6; // r7
  int v7; // r5
  int v8; // r5
  int v9; // r0
  void *v10; // r0
  int v11; // r0
  int v13; // r0
  int v14; // r7
  int v15; // r5
  int v16; // r0
  void *v17; // r0
  int v18; // r0
  unsigned __int8 v19; // r10
  int v20; // r0
  int v21; // r0
  int v22; // r8
  int v23; // r4
  int v24; // r2
  int v25; // r3
  int v26; // r11
  int buffer_space; // r0
  int v28; // r2
  int v29; // r3
  int v30; // r2
  int v31; // r3
  int v32; // r9
  int v33; // r12
  unsigned __int8 *v34; // r1
  int *v35; // lr
  int v36; // r0
  int v37; // r9
  unsigned int v38; // r0
  int v39; // r2
  int v40; // r3
  int v41; // r7
  int v42; // r0
  int v43; // r0
  int v44; // r2
  int v45; // r3
  int HasDisabledCore_part_5; // r0
  int v47; // r4
  int v48; // r2
  int v49; // r3
  int v50; // r1
  char *v51; // r4
  _DWORD *v52; // lr
  int v53; // r2
  _DWORD *v54; // r3
  int v55; // r3
  int v56; // r0
  FILE *v57; // r0
  FILE *v58; // r4
  int v59; // r0
  int v60; // r0
  int v61; // [sp+14h] [bp-8C0h]
  char *v62; // [sp+14h] [bp-8C0h]
  unsigned int v63; // [sp+18h] [bp-8BCh] BYREF
  int v64; // [sp+1Ch] [bp-8B8h] BYREF
  int v65; // [sp+20h] [bp-8B4h]
  char v66; // [sp+24h] [bp-8B0h]
  unsigned int v67; // [sp+28h] [bp-8ACh] BYREF
  int v68; // [sp+2Ch] [bp-8A8h]
  int v69; // [sp+30h] [bp-8A4h]
  _DWORD s[13]; // [sp+34h] [bp-8A0h] BYREF
  _DWORD v71[13]; // [sp+68h] [bp-86Ch] BYREF
  _BYTE v72[52]; // [sp+9Ch] [bp-838h] BYREF
  char v73[2052]; // [sp+D0h] [bp-804h] BYREF

  v63 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  memset(s, 0, sizeof(s));
  memset(v71, 0, sizeof(v71));
  v4 = memset(v72, 0, sizeof(v72));
  v72[0] = -1;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  if ( !opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control(v4);
    set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
    set_hash_counting_number(0);
    v6 = dev;
    v7 = *(unsigned __int8 *)(dev + 21551);
    LOWORD(v63) = 134;
    HIBYTE(v63) = -128;
    v8 = v7 | 0x80;
    BYTE2(v63) = v8;
    v9 = CRC5(&v63, 27u) & 0x1F;
    HIBYTE(v63) = v9 | 0x80;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          v73,
          2048u,
          "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
          "open_core_one_chain",
          134,
          0,
          v8,
          v9 | 0x80);
        applog(7, v73, 0);
        v6 = dev;
      }
    }

    v67 = bswap32(v63);
    v10 = memset(v72, 0, sizeof(v72));
    v72[51] = -1;
    v72[40] = -1;
    if ( *(_DWORD *)(v6 + 4 * (a1 + 2)) != 1 )
    {
LABEL_x67DC:
      v11 = get_dhash_acc_control(v10);
      return set_dhash_acc_control(v11 | 0x20);
    }

    v19 = a1 | 0x80;
    v20 = set_BC_command_buffer(&v67);
    v21 = get_BC_write_command(v20);
    v22 = 0;
    v23 = 1 << a1;
    set_BC_write_command(v21 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
    v10 = (void *)cgsleep_us(10000, 0, v24, v25);
    v26 = 0;
    v61 = ((a1 & 0xF) << 16) | 0xC00000;

LABEL_x6914:
    while ( 1 )
    {
      buffer_space = get_buffer_space(v10);
      if ( (buffer_space & v23) != 0 )
      {
        break;
      }

      v10 = (void *)cgsleep_us(1000, 0, v28, v29);
    }

    if ( v26 )
    {
      if ( v26 == 113 )
      {
        v30 = a2 & 1;
      }
      else
      {
        v30 = 0;
      }

      v72[0] = 1;
      v72[1] = v19;
      v31 = v19;
      v32 = 1;
      if ( v30 )
      {
        v60 = get_BC_write_command(buffer_space);
        set_BC_write_command(v60 & v61);
        v32 = v72[0];
        v31 = v72[1];
      }
    }
    else
    {
      v72[1] = v19;
      v72[0] = 17;
      v59 = get_BC_write_command(buffer_space);
      set_BC_write_command(v59 & 0xFFBFFFFF);
      v32 = v72[0];
      v31 = v72[1];
    }

    v33 = v32;
    v34 = v72;
    memset(s, 0, 13);
    v35 = s;
    v36 = 1;
    v37 = v31;
    while ( 1 )
    {
      *v35++ = (v37 << 16) | (v33 << 24) | v34[3] | (v34[2] << 8);
      if ( v36 == 10 )
      {
        s[9] = v22++;
      }

      else if ( v36 == 13 )
      {
        ++v26;
        v10 = (void *)set_TW_write_command(s);
        if ( v26 == 114 )
        {
          goto LABEL_x67DC;
        }

        goto LABEL_x6914;
      }

      v33 = v34[4];
      ++v36;
      v37 = v34[5];
      v34 += 4;
    }
  }

  v13 = get_dhash_acc_control(v4);
  set_dhash_acc_control(v13 & 0xFFFF7FDF | ((opt_multi_version & 0xF) << 8) | 0x8000);
  set_hash_counting_number(0);
  v14 = dev;
  LOWORD(v65) = 8256;
  v64 = 469764440;
  v15 = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
  BYTE2(v65) = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
  HIBYTE(v65) = -128;
  v16 = CRC5(&v64, 64u);
  v66 = v16;
  memset(v71, 0, 13);
  v69 = v16 << 24;
  v68 = (v15 << 8) | 0x40200080;
  v67 = 1476984860;
  v17 = memset(v73, 255, 52u);
  if ( *(_DWORD *)(v14 + 4 * (a1 + 2)) == 1 )
  {
    v38 = get_BC_write_command(v17) & 0xFF30FFFF | (a1 << 16) & 0xFF3FFFFF | 0x800000;
    set_BC_write_command(v38);
    cgsleep_us(1000, 0, v39, v40);
    v73[8] = -1;
    v73[19] = -1;
    v73[0] = 1;
    v41 = 0;
    v73[2] = 0;
    v73[3] = 0;
    *(_DWORD *)&v73[4] = 0;
    v73[1] = a1 | 0x80;
    v42 = set_BC_command_buffer(&v67);
    v43 = get_BC_write_command(v42);
    set_BC_write_command(v43 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
    HasDisabledCore_part_5 = cgsleep_us(10000, 0, v44, v45);
    v62 = (char *)&bitmain_c5_drv + 16 * a1;
    while ( 2 )
    {
      v47 = 3001;
      while ( (get_buffer_space(HasDisabledCore_part_5) & (1 << a1)) == 0 )
      {
        HasDisabledCore_part_5 = cgsleep_us(1000, 0, v48, v49);
        if ( !--v47 )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v57 = fopen(log_file, "a+");
            v58 = v57;
            if ( v57 )
            {
              fprintf(
                v57,
                "%s:%d:%s: Error: send open core work Failed on Chain[%d]!\n",
                "driver-btm-c5.c",
                11251,
                "open_core_one_chain",
                a1);
            }

            fclose(v58);
          }

          goto LABEL_x6AE8;
        }
      }

      if ( v41 )
      {
        v50 = 16777216;
        v73[0] = 1;
      }
      else
      {
        v50 = 285212672;
        v73[0] = 17;
      }

      v51 = v73;
      v52 = &v71[1];
      v73[1] = a1 | 0x80;
      v71[1] = *(_DWORD *)&v73[4];
      v71[0] = (unsigned __int8)v73[3] | ((unsigned __int8)v73[2] << 8) | (((unsigned __int8)a1 | 0x80) << 16) | v50;
      do
      {
        v53 = (unsigned __int8)v51[9];
        v51 += 4;
        v52[1] = (unsigned __int8)v51[7]
               | (v53 << 16)
               | ((unsigned __int8)v51[4] << 24)
               | ((unsigned __int8)v51[6] << 8);
        ++v52;
      }
      while ( v51 != &v73[12] );

      v54 = &v71[4];
      do
      {
        v54[1] = 0;
        ++v54;
      }
      while ( &v71[12] != v54 );

      HasDisabledCore_part_5 = set_TW_write_command_vil(v71);
      if ( v41 == 113 )
      {
        v55 = a2 & 1;
      }
      else
      {
        v55 = 0;
      }

      if ( v55 )
      {
        if ( v62[120] != 44 || v62[121] != 101 || (HasDisabledCore_part_5 = chainHasDisabledCore_part_5(a1)) == 0 )
        {
          v56 = get_BC_write_command(HasDisabledCore_part_5);
          HasDisabledCore_part_5 = set_BC_write_command(v56 | 0x400000);
        }
      }

      if ( ++v41 != 114 )
      {
        continue;
      }

      break;
    }

LABEL_x6AE8:
    v17 = close_bad_core(a1, a2);
  }

  v18 = get_dhash_acc_control(v17);
  return set_dhash_acc_control(v18 | ((opt_multi_version & 0xF) << 8) | 0x8000);
}
