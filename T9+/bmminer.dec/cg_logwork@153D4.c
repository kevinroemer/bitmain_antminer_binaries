void __fastcall cg_logwork(work *work, unsigned __int8 *nonce_bin, bool ok)
{
  int v4; // t1
  int v5; // r1
  int v6; // r2
  unsigned __int8 *v7; // r8
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r4
  int v13; // r1
  int v14; // r2
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  unsigned __int8 v21; // r3
  unsigned __int8 *v22; // r2
  int i; // r3
  unsigned __int8 v24; // r1
  unsigned __int8 *v25; // r2
  int j; // r3
  unsigned __int8 v27; // r1
  char *v28; // r8
  char *v29; // r4
  char *v30; // r5
  char *v31; // r9
  char *v32; // r7
  char *v33; // r6
  uint64_t v34; // r0
  const char *v35; // r2
  size_t v36; // r0
  bool v37; // zf
  unsigned __int64 v38; // r2
  int k; // r11
  size_t v40; // r0
  size_t v41; // r0
  int v42; // r11
  size_t v43; // r0
  size_t v44; // r0
  int v45; // [sp+14h] [bp-C88h]
  unsigned int worksharediff_low4; // [sp+28h] [bp-C74h]
  _BOOL4 v48; // [sp+30h] [bp-C6Ch]
  unsigned int v49; // [sp+34h] [bp-C68h]
  unsigned __int8 midstate_tmp[32]; // [sp+38h] [bp-C64h] BYREF
  unsigned __int8 data_tmp[32]; // [sp+58h] [bp-C44h] BYREF
  unsigned __int8 hash_tmp[32]; // [sp+78h] [bp-C24h] BYREF
  char szmsg[1024]; // [sp+98h] [bp-C04h] BYREF
  char tmp42[2052]; // [sp+498h] [bp-804h] BYREF

  v48 = ok;
  if ( opt_logwork_path )
  {
    memset(szmsg, 0, sizeof(szmsg));
    v4 = *(_DWORD *)work->midstate;
    v5 = *(_DWORD *)&work->midstate[4];
    v6 = *(_DWORD *)&work->midstate[8];
    v7 = midstate_tmp;
    v8 = *(_DWORD *)&work->midstate[12];
    memset(&data_tmp[12], 0, 20);
    *(_DWORD *)midstate_tmp = v4;
    *(_DWORD *)&midstate_tmp[4] = v5;
    *(_DWORD *)&midstate_tmp[8] = v6;
    *(_DWORD *)&midstate_tmp[12] = v8;
    v9 = *(_DWORD *)&work->midstate[20];
    v10 = *(_DWORD *)&work->midstate[24];
    v11 = *(_DWORD *)&work->midstate[28];
    *(_DWORD *)&midstate_tmp[16] = *(_DWORD *)&work->midstate[16];
    *(_DWORD *)&midstate_tmp[20] = v9;
    *(_DWORD *)&midstate_tmp[24] = v10;
    *(_DWORD *)&midstate_tmp[28] = v11;
    v12 = 0;
    v13 = *(_DWORD *)&work->data[68];
    v14 = *(_DWORD *)&work->data[72];
    *(_DWORD *)data_tmp = *(_DWORD *)&work->data[64];
    *(_DWORD *)&data_tmp[4] = v13;
    *(_DWORD *)&data_tmp[8] = v14;
    v15 = *(_DWORD *)&work->hash[4];
    v16 = *(_DWORD *)&work->hash[8];
    v17 = *(_DWORD *)&work->hash[12];
    *(_DWORD *)hash_tmp = *(_DWORD *)work->hash;
    *(_DWORD *)&hash_tmp[4] = v15;
    *(_DWORD *)&hash_tmp[8] = v16;
    *(_DWORD *)&hash_tmp[12] = v17;
    v18 = *(_DWORD *)&work->hash[20];
    v19 = *(_DWORD *)&work->hash[24];
    v20 = *(_DWORD *)&work->hash[28];
    *(_DWORD *)&hash_tmp[16] = *(_DWORD *)&work->hash[16];
    *(_DWORD *)&hash_tmp[20] = v18;
    *(_DWORD *)&hash_tmp[24] = v19;
    *(_DWORD *)&hash_tmp[28] = v20;
    do
    {
      v21 = midstate_tmp[v12];
      midstate_tmp[v12++] = v7[31];
      v7[31] = v21;
      --v7;
    }
    while ( v12 != 16 );

    v22 = data_tmp;
    for ( i = 0; i != 6; ++i )
    {
      v24 = data_tmp[i];
      data_tmp[i] = v22[11];
      v22[11] = v24;
      --v22;
    }

    v25 = hash_tmp;
    for ( j = 0; j != 16; ++j )
    {
      v27 = hash_tmp[j];
      hash_tmp[j] = v25[31];
      v25[31] = v27;
      --v25;
    }

    v28 = bin2hex(work->data, 128u);
    v29 = bin2hex(midstate_tmp, 32u);
    v30 = bin2hex(data_tmp, 12u);
    v31 = bin2hex(nonce_bin, 4u);
    v32 = bin2hex(nonce_bin, 5u);
    v33 = bin2hex(hash_tmp, 32u);
    v34 = share_ndiff(work);
    v49 = HIDWORD(v34);
    v35 = "o";
    worksharediff_low4 = v34;
    if ( !v48 )
    {
      v35 = "x";
    }

    sprintf(szmsg, "%s %08x midstate %s data %s nonce %s hash %s diff %I64d", v35, work->id, v29, v30, v32, v33, v34);
    if ( !strcmp(opt_logwork_path, "screen") )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, szmsg);
        applog(3, tmp42, 0);
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(tmp42, 2048u, szmsg);
        applog(3, tmp42, 0);
      }

      if ( g_logwork_file )
      {
        if ( v48 )
        {
          sprintf(
            szmsg,
            "%s %08x work %s midstate %s data %s nonce %s hash %s diff %I64d",
            "o",
            work->id,
            v28,
            v29,
            v30,
            v32,
            v33,
            v45,
            worksharediff_low4,
            v49);
          v36 = strlen(szmsg);
          fwrite(szmsg, v36, 1u, g_logwork_file);
          fwrite(ptr, 1u, 1u, g_logwork_file);
          fflush(g_logwork_file);
          if ( g_logwork_asicnum == 1 )
          {
            sprintf(szmsg, "midstate %s data %s nonce %s hash %s", v29, v30, v31, v33);
            v44 = strlen(szmsg);
            fwrite(szmsg, v44, 1u, g_logwork_files[0]);
            fwrite(ptr, 1u, 1u, g_logwork_files[0]);
            fflush(g_logwork_files[0]);
          }
          else
          {
            v37 = g_logwork_asicnum == 32;
            if ( g_logwork_asicnum != 32 )
            {
              v37 = g_logwork_asicnum == 64;
            }

            if ( v37 )
            {
              sprintf(szmsg, "midstate %s data %s nonce %s hash %s", v29, v30, v31, v33);
              v42 = check_asicnum(g_logwork_asicnum, *nonce_bin);
              v43 = strlen(szmsg);
              fwrite(szmsg, v43, 1u, g_logwork_files[v42]);
              fwrite(ptr, 1u, 1u, g_logwork_files[v42]);
              fflush(g_logwork_files[v42]);
            }
          }

          if ( opt_logwork_diff )
          {
            v38 = __PAIR64__(v49, worksharediff_low4);
            for ( k = 0; k != 64; ++k )
            {
              v38 >>= 1;
              if ( !v38 )
              {
                break;
              }
            }

            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "work diff %I64d diffnum %d", worksharediff_low4, worksharediff_low4, v49, k);
              applog(7, tmp42, 0);
            }

            sprintf(szmsg, "midstate %s data %s nonce %s hash %s", v29, v30, v31, v33);
            v40 = strlen(szmsg);
            fwrite(szmsg, v40, 1u, g_logwork_diffs[k]);
            fwrite(ptr, 1u, 1u, g_logwork_diffs[k]);
            fflush(g_logwork_diffs[k]);
          }
        }
        else
        {
          sprintf(
            szmsg,
            "%s %08x work %s midstate %s data %s nonce %s hash %s diff %I64d",
            "x",
            work->id,
            v28,
            v29,
            v30,
            v32,
            v33,
            v45,
            worksharediff_low4,
            v49);
          v41 = strlen(szmsg);
          fwrite(szmsg, v41, 1u, g_logwork_file);
          fwrite(ptr, 1u, 1u, g_logwork_file);
          fflush(g_logwork_file);
        }
      }
    }

    if ( v28 )
    {
      free(v28);
    }

    if ( v29 )
    {
      free(v29);
    }

    if ( v30 )
    {
      free(v30);
    }

    if ( v31 )
    {
      free(v31);
    }

    if ( v32 )
    {
      free(v32);
    }

    if ( v33 )
    {
      free(v33);
    }
  }
}
