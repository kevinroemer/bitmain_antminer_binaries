int get_works()
{
  FILE **v0; // r10
  FILE **v1; // r6
  FILE *v2; // r4
  _DWORD *v3; // r7
  size_t v4; // r5
  FILE *v5; // t1
  void *v6; // r4
  size_t v7; // r0
  FILE *v8; // r0
  int v9; // lr
  FILE *v10; // r9
  int v11; // r6
  _DWORD *v12; // r4
  _DWORD *v13; // r2
  int v14; // r12
  int v15; // r7
  int v16; // r5
  int v17; // r5
  int v18; // r8
  int v19; // r12
  int v20; // r5
  int v21; // r1
  char *v22; // r3
  FILE *v23; // r0
  int v24; // r6
  int v25; // r4
  int v26; // r2
  int v27; // r3
  int v28; // r0
  int v29; // r5
  int v30; // r1
  int v31; // t1
  int v32; // r3
  unsigned int v34; // [sp+8h] [bp-86Ch]
  int v35; // [sp+Ch] [bp-868h]
  int v36; // [sp+10h] [bp-864h]
  int v37; // [sp+14h] [bp-860h]
  void *ptr; // [sp+18h] [bp-85Ch]
  int v39; // [sp+2Ch] [bp-848h] BYREF
  char s[64]; // [sp+30h] [bp-844h] BYREF
  char v41[2052]; // [sp+70h] [bp-804h] BYREF

  v0 = (FILE **)&cgpu;
  v37 = 3097256;
  memset(s, 0, sizeof(s));
  v36 = 0;
  do
  {
    v1 = v0;
    ++v36;
    sprintf(s, "%s%02i.bin", byte_82E6C);
    v2 = fopen(s, "rb");
    *v0 = v2;
    if ( !v2 )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
      {
        return -1;
      }

      snprintf(v41, 2048u, "Open test file %s error\n", s);
      goto LABEL_x2FC;
    }

    v39 = 240000;
    v3 = malloc(240000u);
    ptr = v3;
    fseek(v2, 0, 2);
    v4 = ftell(*v0);
    v5 = *v0++;
    fseek(v5, 0, 0);
    v6 = malloc(v4);
    v7 = fread(v6, 1u, v4, *v1);
    uncompress(v3, &v39, v6, v7);
    free(v6);
    v8 = (FILE *)malloc(260000u);
    v0[166] = v8;
    if ( v8 )
    {
      v34 = v39;
      if ( v39 )
      {
        v9 = 0;
        v10 = v8;
        v11 = 0;
        v12 = v3 + 11;
        v35 = 4 - (_DWORD)v3;
        while ( 1 )
        {
          v13 = (int *)((char *)&v10->_flags + v9);
          v13[1] = *v12;
          v13[1] = bswap32(*(unsigned int *)((char *)&v10->_IO_read_ptr + v9));
          v14 = *(v12 - 10);
          v15 = *(v12 - 9);
          v16 = *(v12 - 8);
          v13[5] = *(v12 - 11);
          v13[6] = v14;
          v13[7] = v15;
          v13[8] = v16;
          v17 = *(v12 - 4);
          v18 = *(v12 - 7);
          v19 = *(v12 - 6);
          v13[11] = *(v12 - 5);
          v13[9] = v18;
          v13[10] = v19;
          v13[12] = v17;
          v20 = *(v12 - 2);
          v21 = *(v12 - 1);
          v22 = (char *)v12 + v35;
          v13[2] = *(v12 - 3);
          v12 += 12;
          v13[3] = v20;
          v13[4] = v21;
          *(int *)((char *)&v10->_flags + v9) = v11++;
          v9 += 52;
          if ( v34 <= (unsigned int)v22 || v11 == 5000 )
          {
            break;
          }

          v10 = v0[166];
        }
      }
      else
      {
        v11 = 0;
      }

      free(ptr);
    }

    else if ( use_syslog || (v11 = (unsigned __int8)opt_log_output, opt_log_output) || opt_log_level > 2 )
    {
      v11 = 0;
      strcpy(v41, "malloc struct testpatten_work err\n");
      applog(3, v41, 0);
    }

    v23 = *(v0 - 1);
    *(_DWORD *)(v37 + 4) = v11;
    v37 += 4;
    fclose(v23);
  }
  while ( v36 != 84 );

  v24 = 0;
  v25 = unk_2F42AC;
  v26 = 0;
  v27 = 0;
  v28 = 3097260;
  unk_2F44AC = unk_2F42AC;
  v29 = unk_2F42AC;
  while ( ++v26 != 84 )
  {
    v31 = *(_DWORD *)(v28 + 4);
    v28 += 4;
    v30 = v31;
    if ( v31 < v25 )
    {
      v29 = v30;
      v27 = v26;
      v25 = v30;
      v24 = 1;
    }
  }

  if ( v24 )
  {
    unk_2F44AC = v29;
  }

  if ( !opt_debug )
  {
LABEL_x224:
    v32 = conf;
    if ( conf <= v25 )
    {
      return 0;
    }

    if ( use_syslog || opt_log_output )
    {
LABEL_x25A:
      snprintf(v41, 2048u, "$$$$dataCount=%d, but min work subid=%d\n", v32, v25);

LABEL_x2FC:
      applog(3, v41, 0);
      return -1;
    }

LABEL_x254:
    if ( opt_log_level <= 2 )
    {
      return -1;
    }

    goto LABEL_x25A;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 6 )
  {
    snprintf(v41, 2048u, "min work minertest[%d]:%d\n\n\n", v27, v25);
    applog(7, v41, 0);
    v25 = unk_2F44AC;
    goto LABEL_x224;
  }

  v32 = conf;
  if ( conf > v25 )
  {
    goto LABEL_x254;
  }

  return 0;
}
