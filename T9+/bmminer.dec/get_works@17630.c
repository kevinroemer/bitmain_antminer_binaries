int get_works()
{
  FILE *v0; // r4
  char *v1; // r10
  size_t v2; // r5
  void *v3; // r4
  size_t v4; // r0
  testpatten_work *v5; // r0
  unsigned int v6; // r11
  int v7; // lr
  unsigned int v8; // r8
  unsigned int v9; // r12
  unsigned int v10; // r0
  char *v11; // r4
  unsigned int v12; // r7
  testpatten_work *v13; // r5
  char *v14; // r7
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int v19; // r0
  int v20; // r1
  int v21; // r2
  char *v22; // r3
  bool v23; // cf
  int v24; // r0
  int v25; // r1
  int v26; // r2
  FILE *v27; // r0
  int v28; // r5
  int v29; // r3
  int v30; // r2
  int v31; // r0
  int v32; // r1
  int min_work_subid; // r4
  int v34; // t1
  testpatten_work *j; // [sp+Ch] [bp-868h]
  testpatten_cgpu_info *v37; // [sp+14h] [bp-860h]
  int v38; // [sp+18h] [bp-85Ch]
  int i; // [sp+1Ch] [bp-858h]
  int loop; // [sp+24h] [bp-850h]
  char *v41; // [sp+2Ch] [bp-848h] BYREF
  char strFilePath[64]; // [sp+30h] [bp-844h] BYREF
  char tmp42[2052]; // [sp+70h] [bp-804h] BYREF

  memset(strFilePath, 0, sizeof(strFilePath));
  loop = conf.asicNum;
  if ( conf.asicNum <= 0 )
  {
    v29 = 0;
    min_work_subid = cgpu.subid[0];
    cgpu.min_work_subid = cgpu.subid[0];

LABEL_x7810:
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "min work minertest[%d]:%d\n\n\n", v29, min_work_subid);
      applog(7, tmp42, 0);
      min_work_subid = cgpu.min_work_subid;
    }

    if ( conf.dataCount <= min_work_subid )
    {
      return 0;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "$$$$dataCount=%d, but min work subid=%d\n", conf.dataCount, min_work_subid);

LABEL_x791E:
      applog(3, tmp42, 0);
    }
  }
  else
  {
    v38 = 0;
    i = 0;
    v37 = &cgpu;
    while ( 1 )
    {
      sprintf(strFilePath, "%s%02i.bin", cgpu.workdataPathPrefix, ++i);
      v0 = fopen(strFilePath, "rb");
      cgpu.fps[v38] = v0;
      if ( !v0 )
      {
        break;
      }

      v41 = (char *)&loc_3A97E + 2;
      v1 = (char *)malloc((size_t)&loc_3A97E + 2);
      fseek(v0, 0, 2);
      v2 = ftell(cgpu.fps[v38]);
      fseek(cgpu.fps[v38], 0, 0);
      v3 = malloc(v2);
      v4 = fread(v3, 1u, v2, cgpu.fps[v38]);
      uncompress(v1, &v41, v3, v4);
      free(v3);
      v5 = (testpatten_work *)malloc(260000u);
      v37->works[0] = v5;
      if ( v5 )
      {
        v6 = (unsigned int)v41;
        if ( v41 )
        {
          v7 = 0;
          v8 = 48;
          v9 = 0;
          v6 = 0;
          for ( j = v5; ; j = v37->works[0] )
          {
            v10 = *(_DWORD *)&v1[v9 + 44];
            v11 = &v1[v9];
            v12 = v9 + 32;
            v9 = v8;
            v13 = &j[v7];
            v13->nonce = v10;
            v14 = &v1[v12];
            v13->nonce = bswap32(j[v7].nonce);
            v15 = *(_DWORD *)v11;
            v16 = *((_DWORD *)v11 + 1);
            v17 = *((_DWORD *)v11 + 2);
            v18 = *((_DWORD *)v11 + 3);
            v11 += 16;
            *(_DWORD *)v13->midstate = v15;
            *(_DWORD *)&v13->midstate[4] = v16;
            *(_DWORD *)&v13->midstate[8] = v17;
            *(_DWORD *)&v13->midstate[12] = v18;
            v19 = *(_DWORD *)v11;
            v20 = *((_DWORD *)v11 + 1);
            v21 = *((_DWORD *)v11 + 2);
            *(_DWORD *)&v13->midstate[28] = *((_DWORD *)v11 + 3);
            v22 = v41;
            *(_DWORD *)&v13->midstate[16] = v19;
            *(_DWORD *)&v13->midstate[20] = v20;
            *(_DWORD *)&v13->midstate[24] = v21;
            v23 = v8 >= (unsigned int)v22;
            v24 = *(_DWORD *)v14;
            v25 = *((_DWORD *)v14 + 1);
            v26 = *((_DWORD *)v14 + 2);
            v8 += 48;
            j[v7].id = v6++;
            *(_DWORD *)v13->data = v24;
            ++v7;
            *(_DWORD *)&v13->data[4] = v25;
            *(_DWORD *)&v13->data[8] = v26;
            if ( v23 || v6 == 5000 )
            {
              break;
            }
          }
        }

        free(v1);
      }

      else if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        v6 = 0;
        strcpy(tmp42, "malloc struct testpatten_work err\n");
        applog(3, tmp42, 0);
      }
      else
      {
        v6 = opt_log_output;
      }

      *(unsigned int *)((char *)&cgpu.results[107][4086] + (_DWORD)&cgpu + v38 * 4) = v6;
      v37 = (testpatten_cgpu_info *)((char *)v37 + 4);
      v27 = cgpu.fps[v38++];
      fclose(v27);
      if ( i == loop )
      {
        v28 = cgpu.subid[0];
        v29 = 0;
        v30 = 0;
        v31 = 2965860;
        cgpu.min_work_subid = cgpu.subid[0];
        v32 = cgpu.subid[0];
        min_work_subid = cgpu.subid[0];
        while ( 1 )
        {
          if ( v32 < min_work_subid )
          {
            v28 = v32;
            v29 = v30;
          }

          ++v30;
          if ( v32 < min_work_subid )
          {
            min_work_subid = v28;
          }

          if ( v30 == loop )
          {
            break;
          }

          v34 = *(_DWORD *)(v31 + 4);
          v31 += 4;
          v32 = v34;
        }

        cgpu.min_work_subid = v28;
        goto LABEL_x7810;
      }
    }

    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf(tmp42, 2048u, "Open test file %s error\n", strFilePath);
      goto LABEL_x791E;
    }
  }

  return -1;
}
