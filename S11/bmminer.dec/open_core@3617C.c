int __fastcall open_core(char a1)
{
  void *v2; // r0
  int dhash_acc_control; // r0
  int v4; // r4
  int v5; // r5
  int v6; // r5
  int v7; // r0
  void *v8; // r0
  int v9; // r9
  int v10; // r0
  int v11; // r0
  int v12; // r5
  int v13; // r2
  int v14; // r3
  int buffer_space; // r0
  int v16; // r2
  int v17; // r3
  int v18; // r2
  int v19; // r3
  int v20; // r11
  int v21; // r12
  unsigned __int8 *v22; // r1
  int *v23; // lr
  int v24; // r0
  int v25; // r11
  int v26; // r0
  int v28; // r0
  int v29; // r5
  int v30; // r8
  int v31; // r0
  int v32; // r3
  int v33; // r8
  void *v34; // r0
  int v35; // r6
  int v36; // r0
  int v37; // r2
  int v38; // r3
  int v39; // r0
  int v40; // r0
  int v41; // r2
  int v42; // r3
  int HasDisabledCore_part_5; // r0
  int v44; // r4
  int v45; // r2
  int v46; // r3
  int v47; // r1
  char *v48; // r0
  _DWORD *v49; // r4
  int v50; // r2
  _DWORD *v51; // r3
  int v52; // r3
  int v53; // r0
  FILE *v54; // r0
  FILE *v55; // r4
  int v56; // r0
  int v57; // r0
  int v58; // r0
  int v59; // [sp+14h] [bp-8D0h]
  _BYTE *v60; // [sp+14h] [bp-8D0h]
  unsigned int v61; // [sp+28h] [bp-8BCh] BYREF
  int v62; // [sp+2Ch] [bp-8B8h] BYREF
  int v63; // [sp+30h] [bp-8B4h]
  char v64; // [sp+34h] [bp-8B0h]
  unsigned int v65; // [sp+38h] [bp-8ACh] BYREF
  int v66; // [sp+3Ch] [bp-8A8h]
  int v67; // [sp+40h] [bp-8A4h]
  _DWORD s[13]; // [sp+44h] [bp-8A0h] BYREF
  _DWORD v69[13]; // [sp+78h] [bp-86Ch] BYREF
  _BYTE v70[52]; // [sp+ACh] [bp-838h] BYREF
  char v71[2052]; // [sp+E0h] [bp-804h] BYREF

  v61 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  memset(s, 0, sizeof(s));
  memset(v69, 0, sizeof(v69));
  v2 = memset(v70, 0, sizeof(v70));
  v70[0] = -1;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  if ( !opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control(v2);
    set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
    set_hash_counting_number(0);
    v4 = dev;
    v5 = *(unsigned __int8 *)(dev + 21551);
    LOWORD(v61) = 134;
    HIBYTE(v61) = -128;
    v6 = v5 | 0x80;
    BYTE2(v61) = v6;
    v7 = CRC5(&v61, 27u) & 0x1F;
    HIBYTE(v61) = v7 | 0x80;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          v71,
          2048u,
          "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
          "open_core",
          134,
          0,
          v6,
          v7 | 0x80);
        applog(7, v71, 0);
        v4 = dev;
      }
    }

    v59 = 0;
    v65 = bswap32(v61);
    v8 = memset(v70, 0, sizeof(v70));
    v9 = 0;
    v70[51] = -1;
    v70[40] = -1;
    while ( 1 )
    {
      if ( *(_DWORD *)(v4 + 4 * (v9 + 2)) != 1 )
      {
        if ( ++v9 == 16 )
        {
          goto LABEL_x394;
        }

        goto LABEL_x2B4;
      }

      v10 = set_BC_command_buffer(&v65);
      v11 = get_BC_write_command(v10);
      v12 = 0;
      set_BC_write_command(v11 & 0xFFF0FFFF | (v9 << 16) | 0x80800000);
      v8 = (void *)cgsleep_us(10000, 0, v13, v14);
      do
      {
        while ( 1 )
        {
          buffer_space = get_buffer_space(v8);
          if ( (buffer_space & (1 << v9)) != 0 )
          {
            break;
          }

          v8 = (void *)cgsleep_us(1000, 0, v16, v17);
        }

        if ( v12 )
        {
          if ( v12 == 113 )
          {
            v18 = a1 & 1;
          }
          else
          {
            v18 = 0;
          }

          v70[0] = 1;
          v70[1] = v9 | 0x80;
          v19 = (unsigned __int8)v9 | 0x80;
          v20 = 1;
          if ( v18 )
          {
            v58 = get_BC_write_command(buffer_space);
            set_BC_write_command(v58 & ((v9 << 16) | 0xC00000));
            v20 = v70[0];
            v19 = v70[1];
          }
        }
        else
        {
          v70[0] = 17;
          v70[1] = v9 | 0x80;
          v57 = get_BC_write_command(buffer_space);
          set_BC_write_command(v57 & 0xFFBFFFFF);
          v20 = v70[0];
          v19 = v70[1];
        }

        v21 = v20;
        v22 = v70;
        memset(s, 0, 13);
        v23 = s;
        v24 = 1;
        v25 = v19;
        while ( 1 )
        {
          *v23++ = (v25 << 16) | (v21 << 24) | v22[3] | (v22[2] << 8);
          if ( v24 != 10 )
          {
            break;
          }

          s[9] = v59++;

LABEL_x350:
          v21 = v22[4];
          ++v24;
          v25 = v22[5];
          v22 += 4;
        }

        if ( v24 != 13 )
        {
          goto LABEL_x350;
        }

        ++v12;
        v8 = (void *)set_TW_write_command(s);
      }
      while ( v12 != 114 );

      if ( ++v9 == 16 )
      {
LABEL_x394:
        v26 = get_dhash_acc_control(v8);
        return set_dhash_acc_control(v26 | 0x20);
      }

LABEL_x2B4:
      v4 = dev;
    }
  }

  v28 = get_dhash_acc_control(v2);
  v60 = &disabledcore_pos_buf;
  set_dhash_acc_control(v28 & 0xFFFF7FDF | ((opt_multi_version & 0xF) << 8) | 0x8000);
  set_hash_counting_number(0);
  v29 = dev;
  v62 = 469764440;
  v30 = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
  LOWORD(v63) = 8256;
  BYTE2(v63) = v30;
  HIBYTE(v63) = -128;
  v31 = CRC5(&v62, 64u);
  v64 = v31;
  v32 = (v30 << 8) | 0x40200080;
  v67 = v31 << 24;
  v65 = 1476984860;
  memset(v69, 0, 13);
  v33 = 0;
  v66 = v32;
  v34 = memset(v71, 255, 52u);
  while ( 2 )
  {
    if ( *(_DWORD *)(v29 + 4 * (v33 + 2)) != 1 )
    {
      goto LABEL_x464;
    }

    v35 = 0;
    v36 = get_BC_write_command(v34);
    set_BC_write_command(v36 & 0xFF30FFFF | (v33 << 16) & 0xFF3FFFFF | 0x800000);
    cgsleep_us(1000, 0, v37, v38);
    v71[0] = 1;
    v71[2] = 0;
    v71[3] = 0;
    *(_DWORD *)&v71[4] = 0;
    v71[8] = -1;
    v71[19] = -1;
    v71[1] = v33 | 0x80;
    v39 = set_BC_command_buffer(&v65);
    v40 = get_BC_write_command(v39);
    set_BC_write_command(v40 & 0xFFF0FFFF | (v33 << 16) | 0x80800000);
    HasDisabledCore_part_5 = cgsleep_us(10000, 0, v41, v42);

LABEL_x504:
    v44 = 3001;
    do
    {
      if ( (get_buffer_space(HasDisabledCore_part_5) & (1 << v33)) != 0 )
      {
        if ( v35 )
        {
          v47 = 16777216;
          v71[0] = 1;
        }
        else
        {
          v47 = 285212672;
          v71[0] = 17;
        }

        v48 = v71;
        v49 = &v69[1];
        v71[1] = v33 | 0x80;
        v69[1] = *(_DWORD *)&v71[4];
        v69[0] = (unsigned __int8)v71[3] | ((unsigned __int8)v71[2] << 8) | (((unsigned __int8)v33 | 0x80) << 16) | v47;
        do
        {
          v50 = (unsigned __int8)v48[9];
          v48 += 4;
          v49[1] = (unsigned __int8)v48[7]
                 | (v50 << 16)
                 | ((unsigned __int8)v48[4] << 24)
                 | ((unsigned __int8)v48[6] << 8);
          ++v49;
        }
        while ( v48 != &v71[12] );

        v51 = &v69[4];
        do
        {
          v51[1] = 0;
          ++v51;
        }
        while ( &v69[12] != v51 );

        HasDisabledCore_part_5 = set_TW_write_command_vil(v69);
        if ( v35 == 113 )
        {
          v52 = a1 & 1;
        }
        else
        {
          v52 = 0;
        }

        if ( !v52 )
        {
          goto LABEL_x5BE;
        }

        if ( *v60 != 44 || v60[1] != 101 || (HasDisabledCore_part_5 = chainHasDisabledCore_part_5(v33)) == 0 )
        {
          v53 = get_BC_write_command(HasDisabledCore_part_5);
          HasDisabledCore_part_5 = set_BC_write_command(v53 | 0x400000);

LABEL_x5BE:
          if ( ++v35 != 114 )
          {
            goto LABEL_x504;
          }

LABEL_x5C4:
          v34 = close_bad_core(v33, a1);
          goto LABEL_x464;
        }

        if ( ++v35 == 114 )
        {
          goto LABEL_x5C4;
        }

        goto LABEL_x504;
      }

      HasDisabledCore_part_5 = cgsleep_us(1000, 0, v45, v46);
      --v44;
    }
    while ( v44 );

    if ( (unsigned int)log_level <= 3 )
    {
      goto LABEL_x5C4;
    }

    v54 = fopen(log_file, "a+");
    v55 = v54;
    if ( v54 )
    {
      fprintf(
        v54,
        "%s:%d:%s: Error: send open core work Failed on Chain[%d]!\n",
        "driver-btm-c5.c",
        11024,
        "open_core",
        v33);
    }

    fclose(v55);
    v34 = close_bad_core(v33, a1);

LABEL_x464:
    ++v33;
    v60 += 16;
    if ( v33 != 16 )
    {
      v29 = dev;
      continue;
    }

    break;
  }

  v56 = get_dhash_acc_control(v34);
  return set_dhash_acc_control(v56 | ((opt_multi_version & 0xF) << 8) | 0x8000);
}
