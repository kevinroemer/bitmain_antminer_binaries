int processTEST()
{
  double v0; // r0
  int v1; // r4
  int v2; // r5
  int v3; // r4
  FILE *v4; // r0
  FILE *v5; // r9
  unsigned int v6; // s15
  FILE *v7; // r0
  FILE *v8; // r4
  FILE *v9; // r0
  FILE *v10; // r0
  int v11; // r5
  int v12; // r4
  FILE *v13; // r0
  FILE *v14; // r9
  unsigned int v15; // s15
  FILE *v16; // r0
  FILE *v17; // r0
  int v18; // r4
  int v19; // r5
  int v20; // r11
  FILE *v21; // r0
  FILE *v22; // r0
  FILE *v23; // r4
  FILE *v24; // r0
  FILE *v25; // r0
  FILE *v26; // r5
  FILE *v27; // r0
  FILE *v28; // r5
  FILE *v29; // r0
  FILE *v30; // r9
  FILE *v31; // r0
  FILE *v32; // r0
  FILE *v33; // r9
  FILE *v34; // r0
  FILE *v35; // r4
  FILE *v36; // r0
  FILE *v37; // r0
  FILE *v38; // r5
  FILE *v39; // r0
  FILE *v40; // r5
  FILE *v41; // r0
  FILE *v42; // r5
  FILE *v43; // r4
  int crc_count; // r0
  FILE *v45; // r0
  FILE *v46; // r5
  FILE *stream; // [sp+14h] [bp-28h]
  char s[36]; // [sp+18h] [bp-24h] BYREF

  LODWORD(v0) = readTestID();
  v1 = LODWORD(v0);
  switch ( LODWORD(v0) )
  {
    case 11:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v25 = fopen(log_file, "a+");
        v26 = v25;
        if ( v25 )
        {
          fprintf(v25, "%s:%d:%s: get TEST ID=%d do 8xPatten test\n", "driver-btm-c5.c", 7746, "processTEST", 11);
        }

        fclose(v26);
      }

      LODWORD(v0) = do8xPattenTest();
      break;

    case 12:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v37 = fopen(log_file, "a+");
        v38 = v37;
        if ( v37 )
        {
          fprintf(
            v37,
            "%s:%d:%s: get TEST ID=%d do bitmain_core_reInit test\n",
            "driver-btm-c5.c",
            7755,
            "processTEST",
            v1);
        }

        fclose(v38);
      }

      bitmain_core_reInit();
      v0 = reCalculateAVG();
      if ( (unsigned int)log_level > 3 )
      {
        v9 = fopen(log_file, "a+");
        v8 = v9;
        if ( v9 )
        {
          fprintf(v9, "%s:%d:%s: Done bitmain_core_reInit test\n", "driver-btm-c5.c", 7760, "processTEST");
        }

        goto LABEL_xCA9C;
      }

      break;

    case 13:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v39 = fopen(log_file, "a+");
        v40 = v39;
        if ( v39 )
        {
          fprintf(v39, "%s:%d:%s: get TEST ID=%d do doReInitTest test\n", "driver-btm-c5.c", 7767, "processTEST", v1);
        }

        fclose(v40);
      }

      doReInitTest();
      v0 = reCalculateAVG();
      if ( (unsigned int)log_level > 3 )
      {
        v17 = fopen(log_file, "a+");
        v8 = v17;
        if ( v17 )
        {
          fprintf(v17, "%s:%d:%s: Done doReInitTest test\n", "driver-btm-c5.c", 7772, "processTEST");
        }

        goto LABEL_xCA9C;
      }

      break;

    case 14:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v41 = fopen(log_file, "a+");
        v42 = v41;
        if ( v41 )
        {
          fprintf(v41, "%s:%d:%s: get TEST ID=%d do do get asicnum\n", "driver-btm-c5.c", 7779, "processTEST", v1);
        }

        fclose(v42);
      }

      v18 = 1;
      test_show_register = 1;
      reset_crc_count(1);
      do
      {
        v19 = v18 + 1;
        v20 = v18 - 1;
        if ( *(_DWORD *)(dev + 4 * (v18 + 1)) == 1 )
        {
          *(_BYTE *)(dev + v20 + 21484) = 0;
          check_asic_reg_oneChain_test(v18 - 1, 0);
          if ( (unsigned int)log_level > 3 )
          {
            v21 = fopen(log_file, "a+");
            stream = v21;
            if ( v21 )
            {
              fprintf(
                v21,
                "%s:%d:%s: Chain[J%d] has %d asic\n",
                "driver-btm-c5.c",
                7791,
                "processTEST",
                v18,
                *(unsigned __int8 *)(dev + v20 + 21484));
            }

            fclose(stream);
          }
        }

        ++v18;
      }
      while ( v19 != 17 );

      if ( (unsigned int)log_level > 3 )
      {
        v43 = fopen(log_file, "a+");
        if ( v43 )
        {
          crc_count = get_crc_count();
          fprintf(
            v43,
            "%s:%d:%s: test asicnum CRC error counter=%d\n",
            "driver-btm-c5.c",
            7795,
            "processTEST",
            crc_count);
        }

        fclose(v43);
      }

      LODWORD(v0) = reset_crc_count(0);
      test_show_register = 0;
      if ( (unsigned int)log_level > 3 )
      {
        v22 = fopen(log_file, "a+");
        v8 = v22;
        if ( v22 )
        {
          fprintf(v22, "%s:%d:%s: Done do get asicnum\n", "driver-btm-c5.c", 7800, "processTEST");
        }

        goto LABEL_xCA9C;
      }

      break;

    case 15:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v45 = fopen(log_file, "a+");
        v46 = v45;
        if ( v45 )
        {
          fprintf(v45, "%s:%d:%s: get TEST ID=%d do reCalculateAVG test\n", "driver-btm-c5.c", 7807, "processTEST", v1);
        }

        fclose(v46);
      }

      v0 = reCalculateAVG();
      if ( (unsigned int)log_level > 3 )
      {
        v10 = fopen(log_file, "a+");
        v8 = v10;
        if ( v10 )
        {
          fprintf(v10, "%s:%d:%s: Done reCalculateAVG test\n", "driver-btm-c5.c", 7811, "processTEST");
        }

        goto LABEL_xCA9C;
      }

      break;

    case 16:
      saveTestID(0);
      if ( (unsigned int)log_level > 3 )
      {
        v27 = fopen(log_file, "a+");
        v28 = v27;
        if ( v27 )
        {
          fprintf(
            v27,
            "%s:%d:%s: get TEST ID=%d DUMP MODE : to show TM and HCN.\n",
            "driver-btm-c5.c",
            7817,
            "processTEST",
            v1);
        }

        fclose(v28);
      }

      check_asic_reg(24);
      check_asic_reg(20);
      LODWORD(v0) = check_asic_reg(16);
      break;

    case 17:
      saveTestID(0);
      LODWORD(v0) = fopen("/etc/config/log_level", "rb");
      v23 = (FILE *)LODWORD(v0);
      if ( LODWORD(v0) )
      {
        memset(s, 0, 32u);
        fread(s, 1u, 32u, v23);
        fclose(v23);
        LODWORD(v0) = strtol(s, nullptr, 10);
        log_level = LODWORD(v0);
        if ( LODWORD(v0) > 1 )
        {
          v24 = fopen(log_file, "a+");
          v8 = v24;
          if ( v24 )
          {
            fprintf(v24, "%s:%d:%s: log level set to %d\n", "driver-btm-c5.c", 7837, "processTEST", log_level);
          }

          goto LABEL_xCA9C;
        }
      }

      break;

    case 18:
      saveTestID(0);
      LODWORD(v0) = fopen("/etc/config/ideal_hash", "rb");
      v35 = (FILE *)LODWORD(v0);
      if ( LODWORD(v0) )
      {
        memset(s, 0, 32u);
        fread(s, 1u, 32u, v35);
        fclose(v35);
        LODWORD(v0) = strtol(s, nullptr, 10);
        ideal_total_hash_rate = LODWORD(v0);
        if ( (unsigned int)log_level > 1 )
        {
          v36 = fopen(log_file, "a+");
          v8 = v36;
          if ( v36 )
          {
            fprintf(
              v36,
              "%s:%d:%s: ideal_hash set to %d\n",
              "driver-btm-c5.c",
              7854,
              "processTEST",
              ideal_total_hash_rate);
          }

          goto LABEL_xCA9C;
        }
      }

      break;

    case 19:
      LODWORD(v0) = get_avg_voltage();
      break;

    default:
      if ( LODWORD(v0) != 20 )
      {
        if ( (unsigned int)(LODWORD(v0) - 101) <= 15 )
        {
          LODWORD(v0) = saveTestID(0);
          v11 = v1 % 100;
          if ( (unsigned int)log_level > 3 )
          {
            v29 = fopen(log_file, "a+");
            v30 = v29;
            if ( v29 )
            {
              fprintf(
                v29,
                "%s:%d:%s: get TEST ID=%d up voltage 0.1V on Chain[J%d]\n",
                "driver-btm-c5.c",
                7883,
                "processTEST",
                v1,
                v11);
            }

            LODWORD(v0) = fclose(v30);
            if ( *(_DWORD *)(dev + 4 * (v11 + 1)) != 1 )
            {
              if ( (unsigned int)log_level <= 3 )
              {
                return LODWORD(v0);
              }

              v31 = fopen(log_file, "a+");
              v8 = v31;
              if ( v31 )
              {
                fprintf(
                  v31,
                  "%s:%d:%s: There is hashboard on Chain[J%d]\n",
                  "driver-btm-c5.c",
                  7903,
                  "processTEST",
                  v11);
              }

              goto LABEL_xCA9C;
            }
          }

          else if ( *(_DWORD *)(dev + 4 * (v11 + 1)) != 1 )
          {
            return LODWORD(v0);
          }

          LODWORD(v0) = write_EEPROM_iic(1, 1, 144, v11 - 1, 0);
          if ( (unsigned int)log_level > 3 )
          {
            v12 = 10 * ((int)((364.0704 / ((double)SLODWORD(v0) + 30.72) + 32.79) * 100.0 / 4.75) / 10);
            v13 = fopen(log_file, "a+");
            v14 = v13;
            if ( v13 )
            {
              fprintf(
                v13,
                "%s:%d:%s: Try to up 0.1V on chain[J%d] from vol=%d to %d...\n",
                "driver-btm-c5.c",
                7894,
                "processTEST",
                v11,
                v12,
                v12 + 10);
            }

            LODWORD(v0) = fclose(v14);
            v15 = (unsigned int)(364.0704 / ((double)(v12 + 10) * 4.75 / 100.0 - 32.79) - 30.72);
            if ( (unsigned int)log_level > 3 )
            {
              v16 = fopen(log_file, "a+");
              v8 = v16;
              if ( v16 )
              {
                fprintf(
                  v16,
                  "%s:%d:%s: now set pic voltage=%d on chain[J%d]\n",
                  "driver-btm-c5.c",
                  7897,
                  "processTEST",
                  (unsigned __int8)v15,
                  v11);
              }

              goto LABEL_xCA9C;
            }
          }
        }

        else if ( (unsigned int)(LODWORD(v0) - 201) <= 15 )
        {
          LODWORD(v0) = saveTestID(0);
          v2 = v1 % 100;
          if ( (unsigned int)log_level > 3 )
          {
            v32 = fopen(log_file, "a+");
            v33 = v32;
            if ( v32 )
            {
              fprintf(
                v32,
                "%s:%d:%s: get TEST ID=%d down voltage 0.1V on Chain[J%d]\n",
                "driver-btm-c5.c",
                7914,
                "processTEST",
                v1,
                v2);
            }

            LODWORD(v0) = fclose(v33);
            if ( *(_DWORD *)(dev + 4 * (v2 + 1)) != 1 )
            {
              if ( (unsigned int)log_level <= 3 )
              {
                return LODWORD(v0);
              }

              v34 = fopen(log_file, "a+");
              v8 = v34;
              if ( v34 )
              {
                fprintf(
                  v34,
                  "%s:%d:%s: There is no hashboard on Chain[J%d]\n",
                  "driver-btm-c5.c",
                  7934,
                  "processTEST",
                  v2);
              }

              goto LABEL_xCA9C;
            }
          }

          else if ( *(_DWORD *)(dev + 4 * (v2 + 1)) != 1 )
          {
            return LODWORD(v0);
          }

          LODWORD(v0) = write_EEPROM_iic(1, 1, 144, v2 - 1, 0);
          if ( (unsigned int)log_level > 3 )
          {
            v3 = 10 * ((int)((364.0704 / ((double)SLODWORD(v0) + 30.72) + 32.79) * 100.0 / 4.75) / 10);
            v4 = fopen(log_file, "a+");
            v5 = v4;
            if ( v4 )
            {
              fprintf(
                v4,
                "%s:%d:%s: Try to down 0.1V on chain[J%d] from vol=%d to %d...\n",
                "driver-btm-c5.c",
                7925,
                "processTEST",
                v2,
                v3,
                v3 - 10);
            }

            LODWORD(v0) = fclose(v5);
            v6 = (unsigned int)(364.0704 / ((double)(v3 - 10) * 4.75 / 100.0 - 32.79) - 30.72);
            if ( (unsigned int)log_level > 3 )
            {
              v7 = fopen(log_file, "a+");
              v8 = v7;
              if ( v7 )
              {
                fprintf(
                  v7,
                  "%s:%d:%s: now set pic voltage=%d on chain[J%d]\n",
                  "driver-btm-c5.c",
                  7928,
                  "processTEST",
                  (unsigned __int8)v6,
                  v2);
              }

LABEL_xCA9C:
              LODWORD(v0) = fclose(v8);
            }
          }
        }
      }

      break;
  }

  return LODWORD(v0);
}
