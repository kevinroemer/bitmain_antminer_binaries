int __fastcall calibration_sensor_offset(int a1, int a2)
{
  unsigned int v3; // r3
  int v4; // r6
  char *v5; // r4
  FILE *v6; // r0
  FILE *v7; // r7
  int v8; // r4
  int v9; // r3
  int v10; // r1
  int v11; // r2
  char *v12; // r4
  int v13; // r6
  int v14; // r3
  char *v15; // r4
  unsigned __int8 v16; // r2
  char v17; // r2
  char v18; // r0
  char v19; // r0
  int v20; // r2
  int v21; // lr
  bool v22; // cc
  int v23; // r9
  int v24; // r3
  int v25; // lr
  _BOOL4 v26; // r1
  bool v27; // r0
  unsigned __int8 v29; // r2
  int v30; // r9
  char v31; // r0
  bool v32; // zf
  int v33; // lr
  int v34; // r3
  int v35; // r1
  unsigned __int8 v36; // lr
  char v37; // r0
  bool v38; // zf
  int v39; // r3
  int v40; // r1
  unsigned __int8 v41; // lr
  char v42; // r0
  int v43; // r0
  bool v44; // r3
  char v46; // r0
  FILE *v47; // r0
  FILE *v48; // r6
  FILE *v49; // r0
  FILE *v50; // r9
  FILE *v51; // r0
  FILE *v52; // r9
  FILE *v54; // r0
  FILE *v55; // r4
  FILE *v56; // r0
  FILE *v57; // r4
  int v58; // r3
  int v59; // r4
  char *v60; // r6
  char v61; // r0
  unsigned int v62; // r3
  FILE *v63; // r0
  FILE *v64; // r10
  FILE *v65; // r0
  FILE *v66; // r10
  FILE *v67; // r0
  FILE *v68; // r4
  FILE *v69; // r0
  FILE *v70; // r4
  int *v71; // [sp+18h] [bp-1Ch]
  char *modes; // [sp+1Ch] [bp-18h]
  char *v73; // [sp+20h] [bp-14h]
  int v74; // [sp+24h] [bp-10h]
  int v75; // [sp+28h] [bp-Ch]
  int v76; // [sp+34h] [bp+0h] BYREF
  int v77; // [sp+38h] [bp+4h]
  int v78; // [sp+3Ch] [bp+8h]
  int v79; // [sp+40h] [bp+Ch]
  __int16 v80; // [sp+44h] [bp+10h]
  _BYTE v81[6]; // [sp+46h] [bp+12h] BYREF

  v77 = 0;
  v76 = 0;
  v78 = 0;
  v79 = 0;
  v80 = 0;
  pthread_mutex_lock(&iic_mutex);
  AT24C02_read_bytes_part_7(152, &v76, a2, 8);
  pthread_mutex_unlock(&iic_mutex);
  v3 = log_level;
  if ( (unsigned int)log_level > 3 )
  {
    v56 = fopen(log_file, "a+");
    v57 = v56;
    if ( v56 )
    {
      fprintf(
        v56,
        "%s:%d:%s: Chain[J%d] PIC temp offset: ",
        "driver-btm-c5.c",
        6614,
        "calibration_sensor_offset",
        a2 + 1);
    }

    fclose(v57);
    v3 = log_level;
  }

  v4 = (int)v81;
  v5 = (char *)&v76;
  v71 = &v76;
  do
  {
    while ( v3 <= 3 )
    {
      if ( ++v5 == v81 )
      {
        goto LABEL_x2FB4;
      }
    }

    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%d,", *v5);
    }

    ++v5;
    fclose(v7);
    v3 = log_level;
  }
  while ( v5 != v81 );

LABEL_x2FB4:
  if ( v3 > 3 )
  {
    v4 = (int)&log_file;
    v54 = fopen(log_file, "a+");
    v55 = v54;
    if ( v54 )
    {
      fputc(10, v54);
    }

    fclose(v55);
    v3 = log_level;
    v8 = BYTE2(v77) & 0x1F;
    if ( v8 != 7 )
    {
LABEL_x2FCC:
      if ( v8 == 9 || v8 == 6 )
      {
        if ( v3 > 3 )
        {
          v4 = 1444;
        }

        v74 = 154;
        if ( v3 > 3 )
        {
          HIWORD(v4) = 8;
        }

        DEVICEADDR[a2] = -102;
        if ( v3 <= 3 )
        {
          goto LABEL_x2FFC;
        }
      }
      else
      {
        if ( v3 > 3 )
        {
          v4 = 1444;
        }

        v74 = 152;
        if ( v3 > 3 )
        {
          HIWORD(v4) = 8;
        }

        DEVICEADDR[a2] = -104;
        if ( v3 <= 3 )
        {
          goto LABEL_x2FFC;
        }
      }

LABEL_x32FE:
      v47 = fopen(*(const char **)v4, "a+");
      v48 = v47;
      if ( v47 )
      {
        fprintf(
          v47,
          "%s:%d:%s: chain[%d] temp chip I2C addr=0x%02x\n",
          "driver-btm-c5.c",
          6648,
          "calibration_sensor_offset",
          a2 + 1,
          v74);
      }

      fclose(v48);

LABEL_x2FFC:
      if ( (unsigned int)(v8 - 1) > 1 )
      {
        chip_hasNoMiddle = 1;
        if ( (unsigned int)log_level > 3 )
        {
          v67 = fopen(log_file, "a+");
          v68 = v67;
          if ( v67 )
          {
            fprintf(
              v67,
              "%s:%d:%s: chain[%d] has no middle temp, use special fix mode.\n",
              "driver-btm-c5.c",
              6656,
              "calibration_sensor_offset",
              a2 + 1);
          }

          fclose(v68);
        }
      }

      goto LABEL_x301A;
    }

    DEVICEADDR[a2] = -100;
    if ( v3 > 3 )
    {
      v74 = 156;
      goto LABEL_x32FE;
    }
  }
  else
  {
    v8 = BYTE2(v77) & 0x1F;
    if ( v8 != 7 )
    {
      goto LABEL_x2FCC;
    }

    DEVICEADDR[a2] = -100;
  }

  v74 = 156;
  chip_hasNoMiddle = 1;

LABEL_x301A:
  v9 = 0;
  v10 = dev;
  v11 = 1;
  *(_BYTE *)(dev + a2 + 1112) = 0;
  v12 = nullptr;
  while ( 1 )
  {
    if ( v9 != 3 )
    {
      if ( *((_BYTE *)&v76 + 2 * v9) )
      {
        v12 = (char *)(unsigned __int8)((_BYTE)v12 + 1);
      }

      if ( v11 == 9 )
      {
        break;
      }
    }

    ++v9;
    ++v11;
  }

  modes = v12;
  if ( !v12 )
  {
LABEL_x34D8:
    v75 = 8 * a2;
    if ( (unsigned int)log_level > 3 )
    {
      goto LABEL_x3698;
    }

    goto LABEL_x34E6;
  }

  v13 = 8 * a2;
  v14 = 0;
  v73 = (char *)&unk_708E90 + 8 * a2;
  v15 = nullptr;
  while ( 1 )
  {
    v16 = *((_BYTE *)&v76 + 2 * (_DWORD)v15) - 1;
    if ( v16 <= 82u )
    {
      break;
    }

LABEL_x306C:
    ++v15;
    v71 = (int *)((char *)v71 + 2);
    if ( v15 == modes )
    {
      if ( v14 <= 0 )
      {
        goto LABEL_x34D8;
      }

      return 0;
    }
  }

  v75 = 8 * a2;
  v17 = 3 * v16;
  *(_BYTE *)(v10 + v13 + v14 + 1256) = v17;
  v18 = *(_BYTE *)(v10 + 21551);
  v73[v14 + 1160] = *((_BYTE *)v71 + 1);
  set_baud_with_addr(v18, 0, v17, a2, 1, 0, 1);
  check_asic_reg_with_addr(28, *(unsigned __int8 *)(dev + v13 + *(char *)(dev + a2 + 1112) + 1256), a2);
  v19 = check_reg_temp(v74, 254, 0, 0, *(_BYTE *)(dev + v13 + *(char *)(dev + a2 + 1112) + 1256), a2);
  v20 = dev;
  v21 = dev + a2;
  v22 = (unsigned int)log_level > 3;
  *(_BYTE *)(*(char *)(dev + a2 + 1112) + dev + v13 + 1128) = v19;
  if ( v22 )
  {
    v49 = fopen(log_file, "a+");
    v50 = v49;
    if ( v49 )
    {
      fprintf(
        v49,
        "%s:%d:%s: Chain[J%d] chip[%d] use PIC middle temp offset=%d typeID=%02x\n",
        "driver-btm-c5.c",
        6681,
        "calibration_sensor_offset",
        a2 + 1,
        *(unsigned __int8 *)(dev + v13 + *(char *)(dev + a2 + 1112) + 1256),
        v73[*(char *)(dev + a2 + 1112) + 1160],
        *(unsigned __int8 *)(dev + v13 + *(char *)(dev + a2 + 1112) + 1128));
    }

    fclose(v50);
    v20 = dev;
    v21 = dev + a2;
  }

  v23 = *(char *)(v21 + 1112);
  v24 = v20 + v13 + v23;
  v25 = *(unsigned __int8 *)(v24 + 1128);
  v26 = v25 != 85;
  v27 = v25 != 26 && v25 != 85;
  if ( v25 == 65 || !v27 )
  {
    goto LABEL_x3292;
  }

  v29 = *(_BYTE *)(v24 + 1256);
  v30 = 152;
  chip_hasNoMiddle = 1;
  DEVICEADDR[a2] = -104;
  v31 = check_reg_temp(152, 254, 0, 0, v29, a2);
  v20 = dev;
  v32 = v31 == 85;
  if ( v31 != 85 )
  {
    v32 = v31 == 26;
  }

  v33 = dev + a2;
  v34 = v32;
  if ( v31 == 65 )
  {
    v34 |= 1u;
  }

  v35 = *(char *)(v33 + 1112) + dev + v13;
  *(_BYTE *)(v35 + 1128) = v31;
  if ( v34 )
  {
    goto LABEL_x3260;
  }

  v30 = 154;
  v36 = *(_BYTE *)(v35 + 1256);
  DEVICEADDR[a2] = -102;
  v37 = check_reg_temp(154, 254, 0, 0, v36, a2);
  v20 = dev;
  v38 = v37 == 85;
  if ( v37 != 85 )
  {
    v38 = v37 == 26;
  }

  v33 = dev + a2;
  v39 = v38;
  if ( v37 == 65 )
  {
    v39 |= 1u;
  }

  v40 = *(char *)(v33 + 1112) + dev + v13;
  *(_BYTE *)(v40 + 1128) = v37;
  if ( v39 )
  {
LABEL_x3260:
    v74 = v30;
  }
  else
  {
    v41 = *(_BYTE *)(v40 + 1256);
    v74 = 156;
    DEVICEADDR[a2] = -100;
    v42 = check_reg_temp(156, 254, 0, 0, v41, a2);
    v20 = dev;
    v33 = dev + a2;
    *(_BYTE *)(*(char *)(dev + a2 + 1112) + dev + v13 + 1128) = v42;
  }

  v23 = *(char *)(v33 + 1112);
  v43 = *(unsigned __int8 *)(v20 + v13 + v23 + 1128);
  v26 = v43 != 85;
  v44 = v43 != 26 && v43 != 85;
  if ( v43 == 65 || !v44 )
  {
LABEL_x3292:
    if ( v26 )
    {
      is218_Temp = 1;
    }

    v46 = do_calibration_sensor_offset(v74, *(unsigned __int8 *)(v20 + v13 + v23 + 1256), a2, v23);
    v22 = (unsigned int)log_level > 3;
    v73[v23 + 1160] = v46;
    if ( v22 )
    {
      v51 = fopen(log_file, "a+");
      v52 = v51;
      if ( v51 )
      {
        fprintf(
          v51,
          "%s:%d:%s: Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
          "driver-btm-c5.c",
          6774,
          "calibration_sensor_offset",
          a2 + 1,
          (unsigned __int8)v15[dev + 1256 + v13],
          v73[*(char *)(dev + a2 + 1112) + 1160],
          *(unsigned __int8 *)(dev + v13 + *(char *)(dev + a2 + 1112) + 1128));
      }

      fclose(v52);
    }

    v10 = dev;
    v14 = (char)(*(_BYTE *)(dev + a2 + 1112) + 1);
    *(_BYTE *)(dev + a2 + 1112) = v14;
    goto LABEL_x306C;
  }

  *(_BYTE *)(v33 + 1112) = 0;
  if ( (unsigned int)log_level <= 3 )
  {
    goto LABEL_x34E6;
  }

LABEL_x3698:
  v69 = fopen(log_file, "a+");
  v70 = v69;
  if ( v69 )
  {
    fprintf(
      v69,
      "%s:%d:%s: Warning: Chain[J%d] has no temp offset in PIC! will fix it\n",
      "driver-btm-c5.c",
      6786,
      "calibration_sensor_offset",
      a2 + 1);
  }

  fclose(v70);

LABEL_x34E6:
  v58 = dev;
  *(_BYTE *)(dev + a2 + 1112) = 2;
  *(_BYTE *)(v58 + 8 * (a2 + 157)) = 69;
  v59 = 0;
  *(_BYTE *)(v58 + v75 + 1257) = -124;
  v60 = &middle_Offset[v75];
  do
  {
    set_baud_with_addr(*(_BYTE *)(v58 + 21551), 0, *(_BYTE *)(v58 + v75 + v59 + 1256), a2, 1, 0, 1);
    check_asic_reg_with_addr(28, *(unsigned __int8 *)(dev + v75 + v59 + 1256), a2);
    if ( (unsigned int)log_level > 3 )
    {
      v63 = fopen(log_file, "a+");
      v64 = v63;
      if ( v63 )
      {
        fprintf(
          v63,
          "%s:%d:%s: Chain[J%d] use default temp chip[%d] \n",
          "driver-btm-c5.c",
          6910,
          "calibration_sensor_offset",
          a2 + 1,
          *(unsigned __int8 *)(dev + v75 + v59 + 1256));
      }

      fclose(v64);
    }

    v61 = do_calibration_sensor_offset(v74, *(unsigned __int8 *)(dev + v75 + v59 + 1256), a2, v59);
    v62 = log_level;
    *v60 = v61;
    if ( v62 > 3 )
    {
      v65 = fopen(log_file, "a+");
      v66 = v65;
      if ( v65 )
      {
        fprintf(
          v65,
          "%s:%d:%s: Chain[J%d] chip[%d] get middle temp offset=%d typeID=%02x\n",
          "driver-btm-c5.c",
          6915,
          "calibration_sensor_offset",
          a2 + 1,
          *(unsigned __int8 *)(dev + v75 + v59 + 1256),
          *v60,
          *(unsigned __int8 *)(dev + v75 + v59 + 1128));
      }

      fclose(v66);
    }

    v58 = dev;
    ++v59;
    ++v60;
  }
  while ( *(char *)(dev + a2 + 1112) > v59 );

  return 0;
}
