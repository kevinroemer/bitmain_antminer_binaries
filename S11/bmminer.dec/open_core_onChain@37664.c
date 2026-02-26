int __fastcall open_core_onChain(int a1, int a2, unsigned int a3, char a4)
{
  unsigned int v4; // r5
  void *v9; // r0
  int v10; // r0
  int v11; // r7
  int v12; // r5
  int v13; // r5
  int v14; // r0
  void *v15; // r0
  int v16; // r0
  int dhash_acc_control; // r0
  int v19; // r6
  int v20; // r0
  void *v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r2
  int v26; // r3
  int v27; // r4
  int v28; // r5
  char v29; // r8
  int buffer_space; // r0
  int v31; // r2
  int v32; // r3
  int v33; // r3
  unsigned int *v34; // r0
  _DWORD *v35; // r12
  int i; // lr
  int v37; // r0
  int v38; // r2
  int v39; // r3
  int v40; // r4
  int v41; // r0
  int v42; // r0
  int v43; // r2
  int v44; // r3
  int HasDisabledCore_part_5; // r0
  int v46; // r6
  char *v47; // r3
  int v48; // r8
  char v49; // r7
  int v50; // r4
  char v51; // r3
  int v52; // r2
  int v53; // r3
  int v54; // r1
  char *v55; // r4
  _DWORD *v56; // lr
  int v57; // r2
  _DWORD *v58; // r3
  int v59; // r3
  int v60; // r0
  FILE *v61; // r0
  FILE *v62; // r4
  int v63; // r0
  int v64; // r0
  int v65; // [sp+14h] [bp-8C8h]
  int v66; // [sp+14h] [bp-8C8h]
  int v67; // [sp+14h] [bp-8C8h]
  int v68; // [sp+18h] [bp-8C4h]
  char *v69; // [sp+1Ch] [bp-8C0h]
  unsigned int v70; // [sp+20h] [bp-8BCh] BYREF
  int v71; // [sp+24h] [bp-8B8h] BYREF
  int v72; // [sp+28h] [bp-8B4h]
  char v73; // [sp+2Ch] [bp-8B0h]
  unsigned int v74; // [sp+30h] [bp-8ACh] BYREF
  int v75; // [sp+34h] [bp-8A8h]
  int v76; // [sp+38h] [bp-8A4h]
  _DWORD s[13]; // [sp+3Ch] [bp-8A0h] BYREF
  _DWORD v78[13]; // [sp+70h] [bp-86Ch] BYREF
  _BYTE v79[52]; // [sp+A4h] [bp-838h] BYREF
  char v80[2052]; // [sp+D8h] [bp-804h] BYREF

  v4 = 0;
  v70 = 0;
  v74 = 0;
  v75 = 0;
  v76 = 0;
  memset(s, 0, sizeof(s));
  memset(v78, 0, sizeof(v78));
  v9 = memset(v79, 0, sizeof(v79));
  v79[0] = -1;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  if ( opt_multi_version )
  {
    dhash_acc_control = get_dhash_acc_control(v9);
    set_dhash_acc_control(dhash_acc_control & 0xFFFF7FDF | ((opt_multi_version & 0xF) << 8) | 0x8000);
    set_hash_counting_number(0);
    LOWORD(v72) = 8256;
    v71 = 469764440;
    v19 = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
    v65 = dev;
    BYTE2(v72) = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
    HIBYTE(v72) = -128;
    v20 = CRC5(&v71, 64u);
    v73 = v20;
    memset(v78, 0, 13);
    v76 = v20 << 24;
    v75 = (v19 << 8) | 0x40200080;
    v74 = 1476984860;
    v21 = memset(v80, 255, 52u);
    if ( *(_DWORD *)(v65 + 4 * (a1 + 2)) == 1 )
    {
      v37 = get_BC_write_command(v21);
      set_BC_write_command(v37 & 0xFF30FFFF | (a1 << 16) & 0xFF3FFFFF | 0x800000);
      cgsleep_us(1000, 0, v38, v39);
      v80[8] = -1;
      v80[19] = -1;
      v80[1] = a1 | 0x80;
      v40 = (unsigned __int8)a1 | 0x80;
      v80[0] = 1;
      v80[2] = 0;
      v80[3] = 0;
      *(_DWORD *)&v80[4] = 0;
      v41 = set_BC_command_buffer(&v74);
      v42 = get_BC_write_command(v41);
      set_BC_write_command(v42 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
      HasDisabledCore_part_5 = cgsleep_us(10000, 0, v43, v44);
      if ( a2 )
      {
        v46 = 1 << a1;
        v47 = (char *)&bitmain_c5_drv + 16 * a1;
        v67 = a1;
        v48 = v40 << 16;
        v49 = v40;
        v69 = v47;

LABEL_x79DE:
        v50 = 3001;
        if ( v4 < a3 )
        {
          v51 = -1;
        }
        else
        {
          v51 = 0;
        }

        v80[8] = v51;
        v80[19] = v51;
        do
        {
          if ( (get_buffer_space(HasDisabledCore_part_5) & v46) != 0 )
          {
            if ( v4 )
            {
              v54 = 16777216;
              v80[0] = 1;
            }
            else
            {
              v54 = 285212672;
              v80[0] = 17;
            }

            v55 = v80;
            v56 = &v78[1];
            v80[1] = v49;
            v78[1] = *(_DWORD *)&v80[4];
            v78[0] = (unsigned __int8)v80[3] | ((unsigned __int8)v80[2] << 8) | v48 | v54;
            do
            {
              v57 = (unsigned __int8)v55[9];
              v55 += 4;
              v56[1] = (unsigned __int8)v55[7]
                     | (v57 << 16)
                     | ((unsigned __int8)v55[4] << 24)
                     | ((unsigned __int8)v55[6] << 8);
              ++v56;
            }
            while ( &v80[12] != v55 );

            v58 = &v78[4];
            do
            {
              v58[1] = 0;
              ++v58;
            }
            while ( v58 != &v78[12] );

            HasDisabledCore_part_5 = set_TW_write_command_vil(v78);
            if ( a2 - 1 == v4 )
            {
              v59 = a4 & 1;
            }
            else
            {
              v59 = 0;
            }

            if ( v59 )
            {
              if ( v69[120] != 44 || v69[121] != 101 || (HasDisabledCore_part_5 = chainHasDisabledCore_part_5(v67)) == 0 )
              {
                v60 = get_BC_write_command(HasDisabledCore_part_5);
                HasDisabledCore_part_5 = set_BC_write_command(v60 | 0x400000);
              }
            }

            if ( a2 == ++v4 )
            {
              a1 = v67;
              goto LABEL_x7AAE;
            }

            goto LABEL_x79DE;
          }

          HasDisabledCore_part_5 = cgsleep_us(1000, 0, v52, v53);
          --v50;
        }
        while ( v50 );

        a1 = v67;
        if ( (unsigned int)log_level > 3 )
        {
          v61 = fopen(log_file, "a+");
          v62 = v61;
          if ( v61 )
          {
            fprintf(
              v61,
              "%s:%d:%s: Error: send open core work Failed on Chain[%d]!\n",
              "driver-btm-c5.c",
              11484,
              "open_core_onChain",
              v67);
          }

          fclose(v62);
        }
      }

LABEL_x7AAE:
      v21 = close_bad_core(a1, a4);
    }

    v22 = get_dhash_acc_control(v21);
    return set_dhash_acc_control(v22 | ((opt_multi_version & 0xF) << 8) | 0x8000);
  }
  else
  {
    v10 = get_dhash_acc_control(v9);
    set_dhash_acc_control(v10 & 0xFFFFFFDF);
    set_hash_counting_number(0);
    v11 = dev;
    LOWORD(v70) = 134;
    v12 = *(unsigned __int8 *)(dev + 21551);
    HIBYTE(v70) = -128;
    v13 = v12 | 0x80;
    BYTE2(v70) = v13;
    v14 = CRC5(&v70, 27u) & 0x1F | 0x80;
    HIBYTE(v70) = v14;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          v80,
          2048u,
          "%s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
          "open_core_onChain",
          134,
          0,
          v13,
          v14);
        applog(7, v80, 0);
        v11 = dev;
      }
    }

    v74 = bswap32(v70);
    v15 = memset(v79, 0, sizeof(v79));
    v79[51] = -1;
    v79[40] = -1;
    if ( *(_DWORD *)(v11 + 4 * (a1 + 2)) == 1 )
    {
      v23 = set_BC_command_buffer(&v74);
      v24 = get_BC_write_command(v23);
      set_BC_write_command(v24 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
      v15 = (void *)cgsleep_us(10000, 0, v25, v26);
      if ( a2 )
      {
        v27 = 1 << a1;
        v66 = 0;
        v28 = 0;
        v68 = ((a1 & 0xF) << 16) | 0xC00000;
        v29 = a1 | 0x80;
        do
        {
          while ( 1 )
          {
            buffer_space = get_buffer_space(v15);
            if ( (buffer_space & v27) != 0 )
            {
              break;
            }

            v15 = (void *)cgsleep_us(1000, 0, v31, v32);
          }

          if ( v28 )
          {
            v79[0] = 1;
            v79[1] = v29;
          }
          else
          {
            v79[1] = v29;
            v79[0] = 17;
            v63 = get_BC_write_command(buffer_space);
            buffer_space = set_BC_write_command(v63 & 0xFFBFFFFF);
          }

          if ( v28 == a2 - 1 )
          {
            v33 = a4 & 1;
          }
          else
          {
            v33 = 0;
          }

          if ( v33 )
          {
            v64 = get_BC_write_command(buffer_space);
            set_BC_write_command(v64 & v68);
          }

          v34 = (unsigned int *)v79;
          memset(s, 0, 13);
          v35 = s;
          for ( i = 1; ; ++i )
          {
            *v35++ = _byteswap_ulong(*v34);
            if ( i != 10 )
            {
              break;
            }

            s[9] = v66++;

LABEL_x7908:
            ++v34;
          }

          if ( i != 13 )
          {
            goto LABEL_x7908;
          }

          ++v28;
          v15 = (void *)set_TW_write_command(s);
        }
        while ( a2 != v28 );
      }
    }

    v16 = get_dhash_acc_control(v15);
    return set_dhash_acc_control(v16 | 0x20);
  }
}
