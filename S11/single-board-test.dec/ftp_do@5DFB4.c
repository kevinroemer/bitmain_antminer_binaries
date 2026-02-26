int __fastcall ftp_do(_BYTE *a1, bool *a2, int a3)
{
  int v3; // r6
  int v6; // r3
  int v7; // r10
  int v8; // r3
  int v9; // r11
  int v10; // r4
  int v11; // r2
  void (__fastcall *v13)(_DWORD); // r3
  int v14; // r3
  const char *v15; // r6
  char *v16; // r0
  char *v17; // r4
  char *v18; // r0
  int *v19; // r6
  int v20; // r0
  int v21; // r3
  int v22; // r2
  char *v23; // r0
  int v24; // r0
  int *v25; // r1
  int v26; // r0
  int v27; // r2
  int v28; // r3
  const char *v29; // r1
  const char ***v30; // r3
  const char **v31; // r6
  char *v32; // r3
  int v33; // r0
  const char *v34; // r2
  int v35; // lr
  int (__fastcall *v36)(const char **, _DWORD, _DWORD); // r3
  int v37; // r0
  int v38; // r5
  int v39; // r3
  int v40; // r0
  int v41; // r0
  int v42; // r5
  int v43; // r0
  int v44; // r3
  void (*v45)(void *); // r3
  char *v46; // r0
  char *v47; // [sp+4h] [bp-8h]

  v3 = *(_DWORD *)a1;
  *a2 = 0;
  v6 = *(unsigned __int8 *)(v3 + 1044);
  a1[1040] = 0;
  if ( !v6 )
  {
    v10 = ftp_parse_url_path((int)a1);
    if ( v10 )
    {
      return v10;
    }

    v3 = *(_DWORD *)a1;
    goto LABEL_xE000;
  }

  while ( 2 )
  {
    v7 = v3 + 34304;
    v8 = *(_DWORD *)(v3 + 34520);
    v9 = v3 + 34520;
    switch ( v8 )
    {
      case 0:
        v15 = *(const char **)(v3 + 34444);
        v16 = strrchr(*(const char **)(v7 + 140), 47);
        v17 = v16;
        if ( v16 )
        {
          if ( v16[1] )
          {
            v18 = Curl_cstrdup(v16 + 1);
            *(_DWORD *)(v9 + 8) = v18;
            if ( v18 )
            {
              v17[1] = 0;
              goto LABEL_xE0D0;
            }

            goto LABEL_xE31C;
          }
        }

        else if ( *v15 )
        {
          v46 = Curl_cstrdup(v15);
          *(_DWORD *)(v9 + 8) = v46;
          if ( v46 )
          {
            *v15 = 0;

LABEL_xE0D0:
            v19 = (int *)Curl_ccalloc(1u, 12u);
            if ( v19 )
            {
              v20 = Curl_ftp_parselist_data_alloc();
              *v19 = v20;
              if ( v20 )
              {
                v21 = *(_DWORD *)a1;
                *(_DWORD *)(v9 + 16) = v19;
                v22 = *(_DWORD *)(v21 + 744);
                *(_DWORD *)(v9 + 20) = wc_data_dtor;
                if ( v22 == 2 )
                {
                  *(_DWORD *)(v21 + 744) = 1;
                }

                v10 = ftp_parse_url_path((int)a1);
                if ( v10 )
                {
                  Curl_cfree(*(void **)(v9 + 8));
                  *(_DWORD *)(v9 + 8) = 0;
                  (*(void (__fastcall **)(_DWORD))(v9 + 20))(*(_DWORD *)(v9 + 16));
                  *(_DWORD *)(v9 + 20) = 0;
                  *(_DWORD *)(v9 + 16) = 0;
                }
                else
                {
                  v23 = Curl_cstrdup(*(const char **)(*(_DWORD *)a1 + 34444));
                  *(_DWORD *)(v9 + 4) = v23;
                  if ( v23 )
                  {
                    v24 = *(_DWORD *)a1;
                    v19[1] = *(_DWORD *)(*(_DWORD *)a1 + 424);
                    *(_DWORD *)(v24 + 424) = Curl_ftp_parselist;
                    v19[2] = *(_DWORD *)(v24 + 352);
                    *(_DWORD *)(v24 + 352) = a1;
                    Curl_infof(v24, "Wildcard - Parsing started\n");
                    if ( *(_DWORD *)(v7 + 216) == 3 )
                    {
                      v3 = *(_DWORD *)a1;
                      goto LABEL_xE15C;
                    }

                    goto LABEL_xE2C2;
                  }

                  Curl_cfree(*(void **)(v9 + 8));
                  *(_DWORD *)(v9 + 8) = 0;
                  (*(void (__fastcall **)(_DWORD))(v9 + 20))(*(_DWORD *)(v9 + 16));
                  *(_DWORD *)(v9 + 20) = 0;
                  *(_DWORD *)(v9 + 16) = 0;
                  v10 = 27;
                }
              }
              else
              {
                v10 = 27;
                Curl_cfree(*(void **)(v9 + 8));
                v45 = Curl_cfree;
                *(_DWORD *)(v9 + 8) = 0;
                v45(v19);
              }
            }
            else
            {
              v10 = 27;
              Curl_cfree(*(void **)(v9 + 8));
              *(_DWORD *)(v9 + 8) = 0;
            }

LABEL_xE2E8:
            if ( *(_DWORD *)(v7 + 216) == 3 )
            {
              goto LABEL_xE2F0;
            }

LABEL_xE2B4:
            v44 = 5;

LABEL_xE2B6:
            v3 = *(_DWORD *)a1;
            *(_DWORD *)(v7 + 216) = v44;
            v7 = v3 + 34304;
            goto LABEL_xE23C;
          }

LABEL_xE31C:
          v10 = 27;
          goto LABEL_xE2E8;
        }

        *(_DWORD *)(v7 + 216) = 3;
        v43 = ftp_parse_url_path((int)a1);
        v10 = v43;
        if ( *(_DWORD *)(v7 + 216) == 3 )
        {
          v3 = *(_DWORD *)a1;
          v7 = *(_DWORD *)a1 + 34304;

LABEL_xE23C:
          if ( (*(_DWORD *)(v7 + 216) & 0xFFFFFFFD) == 4 )
          {
            return 0;
          }

          if ( !v10 )
          {
            goto LABEL_xE000;
          }

          return v10;
        }

        if ( !v43 )
        {
LABEL_xE2C2:
          v44 = 1;
          goto LABEL_xE2B6;
        }

        goto LABEL_xE2B4;

      case 1:
        v25 = *(int **)(v3 + 34536);
        v26 = *v25;
        v27 = v25[1];
        v28 = v25[2];
        *(_DWORD *)(v3 + 424) = v27;
        *(_DWORD *)(v3 + 352) = v28;
        v25[1] = 0;
        v25[2] = 0;
        *(_DWORD *)(v3 + 34520) = 2;
        if ( Curl_ftp_parselist_geterror(v26, v25, v27, v28) )
        {
          *(_DWORD *)v9 = 3;
        }

        else if ( !*(_DWORD *)(*(_DWORD *)(v3 + 34532) + 12) )
        {
          v10 = 78;
          *(_DWORD *)v9 = 3;
          goto LABEL_xE2F0;
        }

        goto LABEL_xE09A;

      case 2:
        v29 = *(const char **)(v3 + 34524);
        v30 = **(const char *****)(v3 + 34532);
        v31 = *v30;
        v32 = curl_maprintf("%s%s", v29, **v30);
        if ( !v32 )
        {
          v10 = 27;
          goto LABEL_xE2F0;
        }

        v47 = v32;
        Curl_cfree(*(void **)(*(_DWORD *)a1 + 34440));
        v33 = *(_DWORD *)a1;
        v34 = *v31;
        v35 = *(_DWORD *)a1 + 34304;
        *(_DWORD *)(v35 + 136) = v47;
        *(_DWORD *)(v35 + 140) = v47;
        Curl_infof(v33, "Wildcard - START of \"%s\"\n", v34);
        v36 = *(int (__fastcall **)(const char **, _DWORD, _DWORD))(*(_DWORD *)a1 + 1048);
        if ( !v36 )
        {
          goto LABEL_xE202;
        }

        v37 = v36(v31, *(_DWORD *)(v9 + 24), *(_DWORD *)(*(_DWORD *)(v9 + 12) + 12));
        if ( v37 == 1 )
        {
          v10 = 88;
          goto LABEL_xE2F0;
        }

        if ( v37 == 2 )
        {
          Curl_infof(*(_DWORD *)a1, "Wildcard - \"%s\" skipped by user\n", *v31);
          *(_DWORD *)v9 = 4;

LABEL_xE09A:
          v3 = *(_DWORD *)a1;
          continue;
        }

LABEL_xE202:
        if ( v31[1] )
        {
          *(_DWORD *)(v7 + 216) = 4;
          goto LABEL_xE09A;
        }

        if ( ((unsigned int)v31[14] & 0x40) != 0 )
        {
          *((_QWORD *)a1 + 136) = *((_QWORD *)v31 + 3);
        }

        v10 = ftp_parse_url_path((int)a1);
        if ( v10 )
        {
LABEL_xE2F0:
          if ( (*(_DWORD *)(*(_DWORD *)a1 + 34520) & 0xFFFFFFFD) == 4 )
          {
            return 0;
          }

          return v10;
        }

        Curl_llist_remove(*(_DWORD *)(v7 + 228), **(_DWORD ***)(v7 + 228), 0);
        v3 = *(_DWORD *)a1;
        if ( !*(_DWORD *)(*(_DWORD *)(v7 + 228) + 12) )
        {
          *(_DWORD *)(v7 + 216) = 3;
        }

LABEL_xE15C:
        v8 = *(_DWORD *)(v3 + 34520);

LABEL_xE164:
        if ( (v8 & 0xFFFFFFFD) == 4 )
        {
          return 0;
        }

LABEL_xE000:
        *(_QWORD *)(v3 + 80) = -1;
        Curl_pgrsSetUploadCounter(v3, 0);
        Curl_pgrsSetDownloadCounter(v3, 0);
        Curl_pgrsSetUploadSize(v3, -1);
        Curl_pgrsSetDownloadSize(v3, -1);
        v11 = *(_DWORD *)a1;
        a1[1037] = 1;
        if ( *(_BYTE *)(v11 + 775) )
        {
          *(_DWORD *)(*(_DWORD *)(v11 + 332) + 12) = 1;
        }

        *a2 = 0;
        v10 = ftp_state_quote((int)a1, 1, 12u);
        if ( v10 )
        {
          goto LABEL_xE060;
        }

        v41 = ftp_multi_statemach((int)a1, a2);
        v42 = (unsigned __int8)a1[503];
        v10 = v41;
        Curl_infof(*(_DWORD *)a1, "ftp_perform ends with SECONDARY: %d\n", v42);
        if ( v10 )
        {
LABEL_xE060:
          freedirs((int)(a1 + 960));
          return v10;
        }

        if ( !*a2 )
        {
          return v10;
        }

        return ftp_dophase_done((int *)a1, v42);

      case 3:
        v10 = *(_DWORD *)(v3 + 34536);
        v38 = v3;
        v39 = 6;
        if ( v10 )
        {
          v40 = Curl_ftp_parselist_geterror(*(_DWORD *)v10, a2, a3, 6);
          v3 = *(_DWORD *)a1;
          v10 = v40;
          v39 = 6;
          v7 = *(_DWORD *)a1 + 34304;
          if ( v40 )
          {
            v39 = 5;
            v7 = v3 + 34304;
          }
        }

        *(_DWORD *)(v38 + 34520) = v39;
        goto LABEL_xE23C;

      case 4:
        v13 = *(void (__fastcall **)(_DWORD))(v3 + 1052);
        if ( v13 )
        {
          v13(*(_DWORD *)(v3 + 34544));
        }

        Curl_llist_remove(*(_DWORD *)(v3 + 34532), **(_DWORD ***)(v3 + 34532), 0);
        if ( *(_DWORD *)(*(_DWORD *)(v3 + 34532) + 12) )
        {
          v14 = 2;
        }
        else
        {
          v14 = 3;
        }

        *(_DWORD *)(v3 + 34520) = v14;
        goto LABEL_xE09A;

      default:
        goto LABEL_xE164;
    }
  }
}
