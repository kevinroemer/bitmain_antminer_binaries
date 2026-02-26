void __cdecl cg_logwork(work *work, unsigned __int8 *nonce_bin, bool ok)
{
  int v3; // r1
  int v4; // r2
  int v5; // r3
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r1
  int v13; // r2
  int v14; // r3
  const char *v15; // r3
  const char *v16; // r3
  size_t v17; // r0
  size_t v18; // r0
  size_t v19; // r0
  size_t v20; // r0
  int v21; // [sp+14h] [bp-Ch]
  unsigned __int8 midstate_tmp[32]; // [sp+30h] [bp+10h] BYREF
  unsigned __int8 data_tmp[32]; // [sp+50h] [bp+30h] BYREF
  unsigned __int8 hash_tmp[32]; // [sp+70h] [bp+50h] BYREF
  char szmsg[1024]; // [sp+90h] [bp+70h] BYREF
  char tmp42[2048]; // [sp+490h] [bp+470h] BYREF
  uint64_t worksharediff; // [sp+C90h] [bp+C70h]
  int asicnum; // [sp+C9Ch] [bp+C7Ch]
  char *szhash; // [sp+CA0h] [bp+C80h]
  char *sznonce5; // [sp+CA4h] [bp+C84h]
  char *sznonce4; // [sp+CA8h] [bp+C88h]
  char *szdata; // [sp+CACh] [bp+C8Ch]
  char *szmidstate; // [sp+CB0h] [bp+C90h]
  char *szworkdata; // [sp+CB4h] [bp+C94h]
  uint64_t difftmp; // [sp+CB8h] [bp+C98h]
  int diffnum; // [sp+CC4h] [bp+CA4h]

  if ( opt_logwork_path )
  {
    memset(szmsg, 0, sizeof(szmsg));
    memset(midstate_tmp, 0, sizeof(midstate_tmp));
    memset(data_tmp, 0, sizeof(data_tmp));
    memset(hash_tmp, 0, sizeof(hash_tmp));
    szworkdata = nullptr;
    szmidstate = nullptr;
    szdata = nullptr;
    sznonce4 = nullptr;
    sznonce5 = nullptr;
    szhash = nullptr;
    asicnum = 0;
    worksharediff = 0;
    v3 = *(_DWORD *)&work->midstate[4];
    v4 = *(_DWORD *)&work->midstate[8];
    v5 = *(_DWORD *)&work->midstate[12];
    *(_DWORD *)midstate_tmp = *(_DWORD *)work->midstate;
    *(_DWORD *)&midstate_tmp[4] = v3;
    *(_DWORD *)&midstate_tmp[8] = v4;
    *(_DWORD *)&midstate_tmp[12] = v5;
    v6 = *(_DWORD *)&work->midstate[20];
    v7 = *(_DWORD *)&work->midstate[24];
    v8 = *(_DWORD *)&work->midstate[28];
    *(_DWORD *)&midstate_tmp[16] = *(_DWORD *)&work->midstate[16];
    *(_DWORD *)&midstate_tmp[20] = v6;
    *(_DWORD *)&midstate_tmp[24] = v7;
    *(_DWORD *)&midstate_tmp[28] = v8;
    memcpy(data_tmp, &work->data[64], 12u);
    v9 = *(_DWORD *)&work->hash[4];
    v10 = *(_DWORD *)&work->hash[8];
    v11 = *(_DWORD *)&work->hash[12];
    *(_DWORD *)hash_tmp = *(_DWORD *)work->hash;
    *(_DWORD *)&hash_tmp[4] = v9;
    *(_DWORD *)&hash_tmp[8] = v10;
    *(_DWORD *)&hash_tmp[12] = v11;
    v12 = *(_DWORD *)&work->hash[20];
    v13 = *(_DWORD *)&work->hash[24];
    v14 = *(_DWORD *)&work->hash[28];
    *(_DWORD *)&hash_tmp[16] = *(_DWORD *)&work->hash[16];
    *(_DWORD *)&hash_tmp[20] = v12;
    *(_DWORD *)&hash_tmp[24] = v13;
    *(_DWORD *)&hash_tmp[28] = v14;
    rev(midstate_tmp, 32u);
    rev(data_tmp, 12u);
    rev(hash_tmp, 32u);
    szworkdata = bin2hex(work->data, 128u);
    szmidstate = bin2hex(midstate_tmp, 32u);
    szdata = bin2hex(data_tmp, 12u);
    sznonce4 = bin2hex(nonce_bin, 4u);
    sznonce5 = bin2hex(nonce_bin, 5u);
    szhash = bin2hex(hash_tmp, 32u);
    worksharediff = share_ndiff(work);
    if ( ok )
    {
      v15 = "o";
    }
    else
    {
      v15 = "x";
    }

    sprintf(
      szmsg,
      "%s %08x midstate %s data %s nonce %s hash %s diff %I64d",
      v15,
      work->id,
      szmidstate,
      szdata,
      sznonce5,
      szhash,
      worksharediff);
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
        if ( ok )
        {
          v16 = "o";
        }
        else
        {
          v16 = "x";
        }

        sprintf(
          szmsg,
          "%s %08x work %s midstate %s data %s nonce %s hash %s diff %I64d",
          v16,
          work->id,
          szworkdata,
          szmidstate,
          szdata,
          sznonce5,
          szhash,
          v21,
          worksharediff);
        v17 = strlen(szmsg);
        fwrite(szmsg, v17, 1u, g_logwork_file);
        fwrite(&word_7B128, 1u, 1u, g_logwork_file);
        fflush(g_logwork_file);
        if ( ok )
        {
          if ( g_logwork_asicnum == 1 )
          {
            sprintf(szmsg, "midstate %s data %s nonce %s hash %s", szmidstate, szdata, sznonce4, szhash);
            v18 = strlen(szmsg);
            fwrite(szmsg, v18, 1u, g_logwork_files[0]);
            fwrite(&word_7B128, 1u, 1u, g_logwork_files[0]);
            fflush(g_logwork_files[0]);
          }

          else if ( g_logwork_asicnum == 32 || g_logwork_asicnum == 64 )
          {
            sprintf(szmsg, "midstate %s data %s nonce %s hash %s", szmidstate, szdata, sznonce4, szhash);
            asicnum = check_asicnum(g_logwork_asicnum, *nonce_bin);
            v19 = strlen(szmsg);
            fwrite(szmsg, v19, 1u, g_logwork_files[asicnum]);
            fwrite(&word_7B128, 1u, 1u, g_logwork_files[asicnum]);
            fflush(g_logwork_files[asicnum]);
          }

          if ( opt_logwork_diff )
          {
            diffnum = 0;
            difftmp = worksharediff;
            do
            {
              difftmp >>= 1;
              if ( !difftmp )
              {
                break;
              }

              ++diffnum;
            }
            while ( diffnum <= 63 );

            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "work diff %I64d diffnum %d", diffnum, worksharediff, diffnum);
              applog(7, tmp42, 0);
            }

            sprintf(szmsg, "midstate %s data %s nonce %s hash %s", szmidstate, szdata, sznonce4, szhash);
            v20 = strlen(szmsg);
            fwrite(szmsg, v20, 1u, g_logwork_diffs[diffnum]);
            fwrite(&word_7B128, 1u, 1u, g_logwork_diffs[diffnum]);
            fflush(g_logwork_diffs[diffnum]);
          }
        }
      }
    }

    if ( szworkdata )
    {
      free(szworkdata);
    }

    if ( szmidstate )
    {
      free(szmidstate);
    }

    if ( szdata )
    {
      free(szdata);
    }

    if ( sznonce4 )
    {
      free(sznonce4);
    }

    if ( sznonce5 )
    {
      free(sznonce5);
    }

    if ( szhash )
    {
      free(szhash);
    }
  }
}
