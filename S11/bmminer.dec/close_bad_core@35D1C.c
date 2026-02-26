void *__fastcall close_bad_core(int a1, char a2)
{
  int v4; // r7
  void *result; // r0
  int v6; // r11
  unsigned __int8 *v7; // r10
  int dhash_acc_control; // r0
  char **v9; // r0
  int v10; // r0
  char *v11; // r3
  char *v12; // r11
  unsigned int v13; // r3
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r2
  int v18; // r3
  int v19; // r5
  int v20; // r4
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r2
  int v25; // r3
  int v26; // r4
  int v27; // r2
  int v28; // r3
  int v29; // r1
  _DWORD *v30; // r4
  _DWORD *v31; // lr
  int v32; // r2
  _DWORD *v33; // r3
  int v34; // r3
  FILE *v35; // r0
  FILE *v36; // r4
  FILE *v37; // r0
  FILE *v38; // r4
  int v39; // r0
  int v40; // [sp+14h] [bp-8A8h]
  int v41; // [sp+14h] [bp-8A8h]
  char *v42; // [sp+2Ch] [bp-890h]
  int v43; // [sp+38h] [bp-884h] BYREF
  unsigned int v44; // [sp+3Ch] [bp-880h]
  char v45; // [sp+40h] [bp-87Ch]
  int v46; // [sp+44h] [bp-878h] BYREF
  unsigned int v47; // [sp+48h] [bp-874h]
  int v48; // [sp+4Ch] [bp-870h]
  _DWORD s[13]; // [sp+50h] [bp-86Ch] BYREF
  _DWORD v50[13]; // [sp+84h] [bp-838h] BYREF
  char v51[2052]; // [sp+B8h] [bp-804h] BYREF

  v46 = 0;
  v4 = a1 + 2;
  v47 = 0;
  v48 = 0;
  result = memset(s, 0, sizeof(s));
  v43 = 0;
  v44 = 0;
  v45 = 0;
  if ( *(_DWORD *)(dev + 4 * v4) == 1 )
  {
    v6 = 16 * a1;
    v7 = (unsigned __int8 *)&bitmain_c5_drv + 16 * a1;
    if ( v7[120] == 44 && v7[121] == 101 && v7[122] <= 83u )
    {
      dhash_acc_control = get_dhash_acc_control(result);
      set_dhash_acc_control(dhash_acc_control & 0xFFFF7FDF | ((opt_multi_version & 0xF) << 8) | 0x8000);
      set_hash_counting_number(0);
      v43 = 469764424;
      BYTE2(v44) = *(_BYTE *)(dev + 21551) & 0x1F | 0x80;
      v40 = dev;
      LOWORD(v44) = 8256;
      HIBYTE(v44) = -128;
      v45 = CRC5(&v43, 64u);
      memset(s, 0, 13);
      v9 = (char **)memset(v50, 255, sizeof(v50));
      if ( *(_DWORD *)(v40 + 4 * v4) == 1 )
      {
        if ( v7[120] == 44 && v7[121] == 101 )
        {
          if ( v7[122] <= 83u )
          {
            v41 = (unsigned __int8)a1 | 0x80;
            v11 = (char *)&disabledcore_pos_buf + v6 + 14;
            v9 = &log_file;
            v12 = (char *)&disabledcore_pos_buf + v6;
            v42 = v11;
            do
            {
              v13 = (unsigned __int8)v12[2];
              if ( v13 <= 83 && (unsigned __int8)v12[3] <= 113u )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 4 )
                {
                  snprintf(v51, 2048u, "Close asic %d bad core %d", v13, (unsigned __int8)v12[3]);
                  v9 = (char **)applog(5, v51, 0);
                }

                v14 = get_BC_write_command(v9);
                v15 = set_BC_write_command(v14 & 0xFF30FFFF | (a1 << 16) & 0xFF3FFFFF | 0x800000);
                v16 = get_dhash_acc_control(v15);
                set_dhash_acc_control(v16 | 0x80);
                cgsleep_us(1000, 0, v17, v18);
                v19 = 0;
                BYTE2(v43) = *(_BYTE *)(dev + 21549) * v12[2];
                v20 = BYTE2(v43);
                v21 = CRC5(&v43, 64u);
                v45 = v21;
                *(_WORD *)((char *)v50 + 1) = (unsigned __int8)v41;
                v48 = v21 << 24;
                HIBYTE(v50[0]) = 0;
                v50[1] = 0;
                LOBYTE(v50[0]) = 1;
                LOBYTE(v50[2]) = -1;
                HIBYTE(v50[4]) = -1;
                v47 = bswap32(v44);
                v46 = HIBYTE(v43) | (BYTE1(v43) << 16) | ((unsigned __int8)v43 << 24) | (v20 << 8);
                v22 = set_BC_command_buffer(&v46);
                v23 = get_BC_write_command(v22);
                set_BC_write_command(v23 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
                v9 = (char **)cgsleep_us(10000, 0, v24, v25);
                while ( 2 )
                {
                  if ( (unsigned __int8)v12[3] == v19 )
                  {
                    if ( (unsigned int)log_level > 3 )
                    {
                      v37 = fopen(log_file, "a+");
                      v38 = v37;
                      if ( v37 )
                      {
                        fprintf(
                          v37,
                          "%s:%d:%s: Disable Chain[%d] Chip[%d] Core[%d]!\n",
                          "driver-btm-c5.c",
                          10773,
                          "close_bad_core",
                          a1,
                          (unsigned __int8)v12[2],
                          (unsigned __int8)v12[3]);
                      }

                      v9 = (char **)fclose(v38);
                    }

                    LOBYTE(v50[2]) = 0;
                    HIBYTE(v50[4]) = 0;
                  }
                  else
                  {
                    LOBYTE(v50[2]) = -1;
                    HIBYTE(v50[4]) = -1;
                  }

                  v26 = 3001;
                  while ( (get_buffer_space(v9) & (1 << a1)) == 0 )
                  {
                    v9 = (char **)cgsleep_us(1000, 0, v27, v28);
                    if ( !--v26 )
                    {
                      if ( (unsigned int)log_level > 3 )
                      {
                        v35 = fopen(log_file, "a+");
                        v36 = v35;
                        if ( v35 )
                        {
                          fprintf(
                            v35,
                            "%s:%d:%s: Error: send open core work Failed on Chain[%d]!\n",
                            "driver-btm-c5.c",
                            10800,
                            "close_bad_core",
                            a1);
                        }

                        v9 = (char **)fclose(v36);
                      }

                      goto LABEL_x60BA;
                    }
                  }

                  if ( v19 )
                  {
                    v29 = 16777216;
                    LOBYTE(v50[0]) = 1;
                  }
                  else
                  {
                    v29 = 285212672;
                    LOBYTE(v50[0]) = 17;
                  }

                  v30 = v50;
                  v31 = &s[1];
                  BYTE1(v50[0]) = a1 | 0x80;
                  s[1] = v50[1];
                  s[0] = HIBYTE(v50[0]) | (BYTE2(v50[0]) << 8) | (v41 << 16) | v29;
                  do
                  {
                    v32 = *((unsigned __int8 *)v30++ + 9);
                    v31[1] = *((unsigned __int8 *)v30 + 7)
                           | (v32 << 16)
                           | (*((unsigned __int8 *)v30 + 4) << 24)
                           | (*((unsigned __int8 *)v30 + 6) << 8);
                    ++v31;
                  }
                  while ( v30 != &v50[3] );

                  v33 = &s[4];
                  do
                  {
                    v33[1] = 0;
                    ++v33;
                  }
                  while ( v33 != &s[12] );

                  v9 = (char **)set_TW_write_command_vil(s);
                  if ( v19 == 113 )
                  {
                    v34 = a2 & 1;
                  }
                  else
                  {
                    v34 = 0;
                  }

                  if ( v34 )
                  {
                    v39 = get_BC_write_command(v9);
                    v9 = (char **)set_BC_write_command(v39 | 0x400000);
                  }

                  if ( ++v19 != 114 )
                  {
                    continue;
                  }

                  break;
                }
              }

LABEL_x60BA:
              v12 += 2;
            }
            while ( v12 != v42 );
          }
        }

        else if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            v51,
            2048u,
            "Chain %d disabled core magic num error [0x%x%x] except 0x2C65!!",
            a1,
            v7[120],
            *((unsigned __int8 *)&bitmain_c5_drv + v6 + 121));
          v9 = (char **)applog(5, v51, 0);
        }
      }

      v10 = get_dhash_acc_control(v9);
      return (void *)set_dhash_acc_control(v10 | ((opt_multi_version & 0xF) << 8) | 0x8000);
    }
  }

  return result;
}
