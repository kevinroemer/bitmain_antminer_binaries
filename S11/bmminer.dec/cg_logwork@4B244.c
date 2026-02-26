void __fastcall cg_logwork(int a1, unsigned __int8 *a2, int a3)
{
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r2
  int v11; // r3
  _BYTE *v12; // lr
  _DWORD *v13; // r7
  int v14; // r1
  int v15; // r2
  int v16; // r1
  int v17; // r3
  int v18; // r2
  int v19; // r1
  int v20; // r2
  int v21; // r3
  char v22; // r3
  _DWORD *v23; // r3
  _BYTE *v24; // r2
  char v25; // r1
  _DWORD *v26; // r3
  _BYTE *v27; // r2
  char v28; // r1
  char *v29; // r7
  char *v30; // r8
  _BYTE *v31; // r10
  char *v32; // r9
  unsigned __int64 v33; // r0
  char *v34; // r2
  size_t v35; // r0
  unsigned __int64 v36; // r2
  int i; // r4
  size_t v38; // r0
  size_t v39; // r0
  int v40; // r4
  size_t v41; // r0
  size_t v42; // r0
  int v43; // [sp+14h] [bp-C88h]
  _BYTE *ptr; // [sp+24h] [bp-C78h]
  char *v45; // [sp+28h] [bp-C74h]
  unsigned __int64 v46; // [sp+2Ch] [bp-C70h]
  _DWORD v47[4]; // [sp+38h] [bp-C64h] BYREF
  _DWORD v48[3]; // [sp+48h] [bp-C54h] BYREF
  int v49; // [sp+54h] [bp-C48h] BYREF
  _DWORD v50[8]; // [sp+58h] [bp-C44h] BYREF
  _DWORD v51[4]; // [sp+78h] [bp-C24h] BYREF
  _DWORD v52[3]; // [sp+88h] [bp-C14h] BYREF
  int v53; // [sp+94h] [bp-C08h] BYREF
  char s[1024]; // [sp+98h] [bp-C04h] BYREF
  char v55[2052]; // [sp+498h] [bp-804h] BYREF

  if ( opt_logwork_path )
  {
    memset(s, 0, sizeof(s));
    memset(v50, 0, sizeof(v50));
    v6 = *(_DWORD *)(a1 + 132);
    v7 = *(_DWORD *)(a1 + 136);
    v8 = *(_DWORD *)(a1 + 140);
    v47[0] = *(_DWORD *)(a1 + 128);
    v47[1] = v6;
    v47[2] = v7;
    v47[3] = v8;
    v9 = *(_DWORD *)(a1 + 148);
    v10 = *(_DWORD *)(a1 + 152);
    v11 = *(_DWORD *)(a1 + 156);
    v12 = (char *)&v49 + 3;
    v48[0] = *(_DWORD *)(a1 + 144);
    v48[1] = v9;
    v48[2] = v10;
    v49 = v11;
    v13 = v47;
    v14 = *(_DWORD *)(a1 + 68);
    v15 = *(_DWORD *)(a1 + 72);
    v50[0] = *(_DWORD *)(a1 + 64);
    v50[1] = v14;
    v50[2] = v15;
    v16 = *(_DWORD *)(a1 + 196);
    v17 = *(_DWORD *)(a1 + 204);
    v18 = *(_DWORD *)(a1 + 200);
    v51[0] = *(_DWORD *)(a1 + 192);
    v51[1] = v16;
    v51[2] = v18;
    v51[3] = v17;
    v19 = *(_DWORD *)(a1 + 212);
    v20 = *(_DWORD *)(a1 + 216);
    v21 = *(_DWORD *)(a1 + 220);
    v52[0] = *(_DWORD *)(a1 + 208);
    v52[1] = v19;
    v52[2] = v20;
    v53 = v21;
    do
    {
      v22 = *(_BYTE *)v13;
      *(_BYTE *)v13 = *v12;
      v13 = (_DWORD *)((char *)v13 + 1);
      *v12-- = v22;
    }
    while ( v48 != v13 );

    v23 = v50;
    v24 = (char *)&v50[2] + 3;
    do
    {
      v25 = *(_BYTE *)v23;
      *(_BYTE *)v23 = *v24;
      v23 = (_DWORD *)((char *)v23 + 1);
      *v24-- = v25;
    }
    while ( (_DWORD *)((char *)&v50[1] + 2) != v23 );

    v26 = v51;
    v27 = (char *)&v53 + 3;
    do
    {
      v28 = *(_BYTE *)v26;
      *(_BYTE *)v26 = *v27;
      v26 = (_DWORD *)((char *)v26 + 1);
      *v27-- = v28;
    }
    while ( v52 != v26 );

    ptr = bin2hex((unsigned __int8 *)a1, 128);
    v29 = bin2hex((unsigned __int8 *)v47, 32);
    v30 = bin2hex((unsigned __int8 *)v50, 12);
    v45 = bin2hex(a2, 4);
    v31 = bin2hex(a2, 5);
    v32 = bin2hex((unsigned __int8 *)v51, 32);
    v33 = share_ndiff((unsigned __int64 *)a1);
    v46 = v33;
    v34 = "x";
    if ( a3 )
    {
      v34 = "o";
    }

    sprintf(
      s,
      "%s %08x midstate %s data %s nonce %s hash %s diff %I64d",
      v34,
      *(_DWORD *)(a1 + 340),
      v29,
      v30,
      v31,
      v32,
      v33);
    if ( !strcmp((const char *)opt_logwork_path, "screen") )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(v55, 2048u, s);
        applog(3, v55, 0);
      }
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        snprintf(v55, 2048u, s);
        applog(3, v55, 0);
      }

      if ( g_logwork_file )
      {
        if ( a3 )
        {
          sprintf(
            s,
            "%s %08x work %s midstate %s data %s nonce %s hash %s diff %I64d",
            "o",
            *(_DWORD *)(a1 + 340),
            ptr,
            v29,
            v30,
            v31,
            v32,
            v43,
            v46);
          v35 = strlen(s);
          fwrite(s, v35, 1u, (FILE *)g_logwork_file);
          fwrite(&word_65A34, 1u, 1u, (FILE *)g_logwork_file);
          fflush((FILE *)g_logwork_file);
          if ( g_logwork_asicnum == 1 )
          {
            sprintf(s, "midstate %s data %s nonce %s hash %s", v29, v30, v45, v32);
            v42 = strlen(s);
            fwrite(s, v42, 1u, (FILE *)g_logwork_files[0]);
            fwrite(&word_65A34, 1u, 1u, (FILE *)g_logwork_files[0]);
            fflush((FILE *)g_logwork_files[0]);
          }

          else if ( ((g_logwork_asicnum - 32) & 0xFFFFFFDF) == 0 )
          {
            sprintf(s, "midstate %s data %s nonce %s hash %s", v29, v30, v45, v32);
            v40 = check_asicnum(g_logwork_asicnum, *a2);
            v41 = strlen(s);
            fwrite(s, v41, 1u, (FILE *)g_logwork_files[v40]);
            fwrite(&word_65A34, 1u, 1u, (FILE *)g_logwork_files[v40]);
            fflush((FILE *)g_logwork_files[v40]);
          }

          if ( opt_logwork_diff )
          {
            v36 = v46;
            for ( i = 0; i != 64; ++i )
            {
              v36 >>= 1;
              if ( !v36 )
              {
                break;
              }
            }

            if ( opt_debug )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 6 )
              {
                snprintf(v55, 2048u, "work diff %I64d diffnum %d", HIDWORD(v46), v46, i);
                applog(7, v55, 0);
              }
            }

            sprintf(s, "midstate %s data %s nonce %s hash %s", v29, v30, v45, v32);
            v38 = strlen(s);
            fwrite(s, v38, 1u, *((FILE **)&g_logwork_diffs + i));
            fwrite(&word_65A34, 1u, 1u, *((FILE **)&g_logwork_diffs + i));
            fflush(*((FILE **)&g_logwork_diffs + i));
          }
        }
        else
        {
          sprintf(
            s,
            "%s %08x work %s midstate %s data %s nonce %s hash %s diff %I64d",
            "x",
            *(_DWORD *)(a1 + 340),
            ptr,
            v29,
            v30,
            v31,
            v32,
            v43,
            v46);
          v39 = strlen(s);
          fwrite(s, v39, 1u, (FILE *)g_logwork_file);
          fwrite(&word_65A34, 1u, 1u, (FILE *)g_logwork_file);
          fflush((FILE *)g_logwork_file);
        }
      }
    }

    if ( ptr )
    {
      free(ptr);
    }

    if ( v29 )
    {
      free(v29);
    }

    if ( v30 )
    {
      free(v30);
    }

    if ( v45 )
    {
      free(v45);
    }

    if ( v31 )
    {
      free(v31);
    }

    if ( v32 )
    {
      free(v32);
    }
  }
}
