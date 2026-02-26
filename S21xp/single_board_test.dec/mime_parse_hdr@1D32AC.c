int *__fastcall mime_parse_hdr(_DWORD *a1)
{
  int **v1; // r8
  int v2; // r1
  int v3; // r3
  bool v4; // zf
  char *v5; // r6
  unsigned __int8 *v6; // r4
  unsigned __int8 *v7; // r11
  int v8; // t1
  bool v9; // zf
  unsigned int v10; // r0
  unsigned int v11; // t1
  size_t v12; // r0
  bool v13; // cf
  char *v14; // r4
  unsigned int v15; // r0
  unsigned int v16; // r0
  unsigned int v17; // t1
  size_t v18; // r0
  unsigned __int8 *v19; // r8
  unsigned int v20; // r0
  int **v21; // r0
  int v22; // r0
  int v24; // t1
  bool v25; // zf
  unsigned int v26; // r0
  unsigned int v27; // t1
  size_t v28; // r0
  char *v29; // r4
  unsigned int v30; // r0
  unsigned int v31; // r0
  unsigned int v32; // t1
  size_t v33; // r0
  unsigned __int8 *v34; // r10
  unsigned int v35; // r0
  int v36; // t1
  bool v37; // zf
  unsigned int v38; // r0
  unsigned int v39; // t1
  size_t v40; // r0
  unsigned __int8 *v41; // r8
  unsigned int v42; // r0
  int **v43; // r0
  bool v44; // zf
  int v45; // r3
  int v46; // t1
  bool v47; // zf
  bool v48; // zf
  int v49; // t1
  int v50; // r3
  int v51; // t1
  bool v52; // zf
  bool v53; // zf
  bool v54; // zf
  bool v55; // zf
  unsigned int v56; // r0
  unsigned int v57; // t1
  size_t v58; // r0
  unsigned __int8 *v59; // r10
  unsigned int v60; // r0
  char *v61; // r2
  int *v63; // [sp+4h] [bp-408h]
  _BYTE v64[1028]; // [sp+8h] [bp-404h] BYREF

  v63 = (int *)OPENSSL_sk_new(mime_hdr_cmp);
  if ( v63 )
  {
    v1 = nullptr;
    while ( BIO_gets(a1, (int)v64, 1024) > 0 )
    {
      v2 = 1;
      if ( v1 )
      {
        if ( ossl_ctype_check(v64[0], 8) )
        {
          v2 = 3;
        }
        else
        {
          v2 = 1;
        }
      }

      v3 = v64[0];
      if ( v64[0] )
      {
        v4 = v64[0] == 13;
        if ( v64[0] != 13 )
        {
          v4 = v64[0] == 10;
        }

        if ( !v4 )
        {
          v5 = nullptr;
          v6 = v64;
          v7 = v64;
          do
          {
            switch ( v2 )
            {
              case 1:
                while ( v3 != 58 )
                {
                  v8 = *++v7;
                  v3 = v8;
                  if ( v8 )
                  {
                    v9 = v3 == 13;
                    if ( v3 != 13 )
                    {
                      v9 = v3 == 10;
                    }

                    if ( !v9 )
                    {
                      continue;
                    }
                  }

                  goto LABEL_x3694;
                }

                *v7 = 0;
                v10 = *v6;
                if ( !*v6 )
                {
                  goto LABEL_x3782;
                }

                while ( v10 != 34 )
                {
                  if ( !ossl_ctype_check(v10, 8) )
                  {
                    goto LABEL_x3372;
                  }

                  v11 = *++v6;
                  v10 = v11;
                  if ( !v11 )
                  {
                    goto LABEL_x3782;
                  }
                }

                if ( !v6[1] )
                {
                  goto LABEL_x3782;
                }

                if ( !++v6 )
                {
                  goto LABEL_x3782;
                }

LABEL_x3372:
                v5 = (char *)v6;
                v12 = strlen((const char *)v6) - 1;
                v13 = __CFADD__(v6, v12);
                v14 = (char *)&v6[v12];
                if ( v13 )
                {
                  goto LABEL_x3782;
                }

                v15 = (unsigned __int8)v5[v12];
                if ( v15 == 34 )
                {
LABEL_x37B2:
                  if ( v5 != v14 - 1 )
                  {
                    *v14 = 0;
                    v3 = *++v7;
                    v6 = v7;
                    if ( *v7 )
                    {
                      goto LABEL_x3592;
                    }

                    goto LABEL_x33B6;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    if ( !ossl_ctype_check(v15, 8) )
                    {
                      v3 = *++v7;
                      v6 = v7;
                      if ( v3 )
                      {
                        goto LABEL_x3592;
                      }

                      goto LABEL_x33B6;
                    }

                    *v14-- = 0;
                    if ( v14 < v5 )
                    {
                      break;
                    }

                    v15 = (unsigned __int8)*v14;
                    if ( v15 == 34 )
                    {
                      goto LABEL_x37B2;
                    }
                  }
                }

LABEL_x3782:
                v3 = *++v7;
                v5 = nullptr;
                v6 = v7;
                if ( v3 )
                {
                  goto LABEL_x3592;
                }

                goto LABEL_x33B6;

              case 2:
                if ( v3 == 59 )
                {
                  goto LABEL_x35A0;
                }

                break;

              case 3:
                goto LABEL_x349A;

              case 4:
                goto LABEL_x3668;
            }

            do
            {
              if ( v3 == 40 )
              {
                v50 = *++v7;
                if ( v50 )
                {
                  v54 = v50 == 13;
                  if ( v50 != 13 )
                  {
                    v54 = v50 == 10;
                  }

                  if ( !v54 )
                  {
                    v2 = 2;
                    goto LABEL_x3680;
                  }
                }

                goto LABEL_x3694;
              }

              v36 = *++v7;
              v3 = v36;
              if ( !v36 )
              {
                goto LABEL_x33B6;
              }

LABEL_x3592:
              v37 = v3 == 13;
              if ( v3 != 13 )
              {
                v37 = v3 == 10;
              }

              if ( v37 )
              {
                goto LABEL_x33B6;
              }
            }
            while ( v3 != 59 );

LABEL_x35A0:
            *v7 = 0;
            v38 = *v6;
            if ( *v6 )
            {
              while ( v38 != 34 )
              {
                if ( !ossl_ctype_check(v38, 8) )
                {
                  goto LABEL_x35CE;
                }

                v39 = *++v6;
                v38 = v39;
                if ( !v39 )
                {
                  goto LABEL_x37AA;
                }
              }

              if ( !v6[1] )
              {
                goto LABEL_x37AA;
              }

              if ( !++v6 )
              {
                goto LABEL_x37AA;
              }

LABEL_x35CE:
              v40 = strlen((const char *)v6) - 1;
              v41 = &v6[v40];
              if ( __CFADD__(v6, v40) )
              {
                goto LABEL_x37AA;
              }

              v42 = v6[v40];
              if ( v42 == 34 )
              {
LABEL_x37CC:
                if ( v6 == v41 - 1 )
                {
                  goto LABEL_x37AA;
                }

                *v41 = 0;
              }
              else
              {
                while ( ossl_ctype_check(v42, 8) )
                {
                  *v41-- = 0;
                  if ( v41 < v6 )
                  {
                    goto LABEL_x37AA;
                  }

                  v42 = *v41;
                  if ( v42 == 34 )
                  {
                    goto LABEL_x37CC;
                  }
                }
              }
            }
            else
            {
LABEL_x37AA:
              v6 = nullptr;
            }

            v43 = (int **)mime_hdr_new(v5, (char *)v6);
            v1 = v43;
            if ( !v43 )
            {
              goto LABEL_x346E;
            }

            if ( !OPENSSL_sk_push(v63, (int)v43) )
            {
              goto LABEL_x3430;
            }

            v3 = v7[1];
            v6 = v7 + 1;
            if ( !v7[1] )
            {
LABEL_x377E:
              v7 = v6;
              goto LABEL_x3694;
            }

LABEL_x3630:
            v44 = v3 == 13;
            if ( v3 != 13 )
            {
              v44 = v3 == 10;
            }

            if ( v44 )
            {
              goto LABEL_x377E;
            }

            v7 = v6;

LABEL_x349A:
            while ( v3 != 61 )
            {
              v24 = *++v7;
              v3 = v24;
              if ( v24 )
              {
                v25 = v3 == 13;
                if ( v3 != 13 )
                {
                  v25 = v3 == 10;
                }

                if ( !v25 )
                {
                  continue;
                }
              }

              goto LABEL_x3694;
            }

            *v7 = 0;
            v26 = *v6;
            if ( !*v6 )
            {
              goto LABEL_x3796;
            }

            while ( v26 != 34 )
            {
              if ( !ossl_ctype_check(v26, 8) )
              {
                goto LABEL_x34CC;
              }

              v27 = *++v6;
              v26 = v27;
              if ( !v27 )
              {
                goto LABEL_x3796;
              }
            }

            if ( !v6[1] || (++v6, !v6) )
            {
LABEL_x3796:
              v3 = v7[1];
              v6 = v7 + 1;
              v5 = nullptr;
              ++v7;
              if ( v3 )
              {
                goto LABEL_x365E;
              }

              goto LABEL_x3510;
            }

LABEL_x34CC:
            v5 = (char *)v6;
            v28 = strlen((const char *)v6) - 1;
            v13 = __CFADD__(v6, v28);
            v29 = (char *)&v6[v28];
            if ( v13 )
            {
              goto LABEL_x3796;
            }

            v30 = (unsigned __int8)v5[v28];
            if ( v30 != 34 )
            {
              while ( ossl_ctype_check(v30, 8) )
              {
                *v29-- = 0;
                if ( v29 < v5 )
                {
                  goto LABEL_x3796;
                }

                v30 = (unsigned __int8)*v29;
                if ( v30 == 34 )
                {
                  goto LABEL_x37E8;
                }
              }

              v3 = v7[1];
              v6 = ++v7;
              if ( v3 )
              {
                goto LABEL_x365E;
              }

LABEL_x3510:
              v31 = *v6;
              if ( *v6 )
              {
                while ( v31 != 34 )
                {
                  if ( !ossl_ctype_check(v31, 8) )
                  {
                    goto LABEL_x353A;
                  }

                  v32 = *++v6;
                  v31 = v32;
                  if ( !v32 )
                  {
                    goto LABEL_x3806;
                  }
                }

                if ( !v6[1] )
                {
                  goto LABEL_x3806;
                }

                if ( !++v6 )
                {
                  goto LABEL_x3806;
                }

LABEL_x353A:
                v33 = strlen((const char *)v6) - 1;
                v34 = &v6[v33];
                if ( __CFADD__(v6, v33) )
                {
                  goto LABEL_x3806;
                }

                v35 = v6[v33];
                if ( v35 == 34 )
                {
LABEL_x3828:
                  if ( v6 == v34 - 1 )
                  {
                    goto LABEL_x3806;
                  }

                  *v34 = 0;
                  mime_hdr_addparam_isra_1(v1 + 2, v5, (char *)v6);
                }
                else
                {
                  while ( ossl_ctype_check(v35, 8) )
                  {
                    *v34-- = 0;
                    if ( v34 < v6 )
                    {
                      goto LABEL_x3806;
                    }

                    v35 = *v34;
                    if ( v35 == 34 )
                    {
                      goto LABEL_x3828;
                    }
                  }

                  mime_hdr_addparam_isra_1(v1 + 2, v5, (char *)v6);
                }
              }
              else
              {
LABEL_x3806:
                mime_hdr_addparam_isra_1(v1 + 2, v5, nullptr);
              }

              goto LABEL_x3694;
            }

LABEL_x37E8:
            if ( v5 == v29 - 1 )
            {
              goto LABEL_x3796;
            }

            *v29 = 0;
            v6 = v7 + 1;
            v3 = *++v7;
            if ( !v3 )
            {
              goto LABEL_x3510;
            }

            while ( 1 )
            {
              while ( 1 )
              {
LABEL_x365E:
                v48 = v3 == 13;
                if ( v3 != 13 )
                {
                  v48 = v3 == 10;
                }

                if ( v48 )
                {
                  goto LABEL_x3510;
                }

LABEL_x3668:
                if ( v3 == 59 )
                {
                  *v7 = 0;
                  v56 = *v6;
                  if ( *v6 )
                  {
                    while ( v56 != 34 )
                    {
                      if ( !ossl_ctype_check(v56, 8) )
                      {
                        goto LABEL_x3734;
                      }

                      v57 = *++v6;
                      v56 = v57;
                      if ( !v57 )
                      {
                        goto LABEL_x37AE;
                      }
                    }

                    if ( !v6[1] )
                    {
                      goto LABEL_x37AE;
                    }

                    if ( !++v6 )
                    {
                      goto LABEL_x37AE;
                    }

LABEL_x3734:
                    v58 = strlen((const char *)v6) - 1;
                    v59 = &v6[v58];
                    if ( __CFADD__(v6, v58) )
                    {
                      goto LABEL_x37AE;
                    }

                    v60 = v6[v58];
                    if ( v60 == 34 )
                    {
LABEL_x37DA:
                      if ( v6 == v59 - 1 )
                      {
                        goto LABEL_x37AE;
                      }

                      *v59 = 0;
                    }
                    else
                    {
                      while ( ossl_ctype_check(v60, 8) )
                      {
                        *v59-- = 0;
                        if ( v59 < v6 )
                        {
                          goto LABEL_x37AE;
                        }

                        v60 = *v59;
                        if ( v60 == 34 )
                        {
                          goto LABEL_x37DA;
                        }
                      }
                    }
                  }
                  else
                  {
LABEL_x37AE:
                    v6 = nullptr;
                  }

                  v61 = (char *)v6;
                  v6 = v7 + 1;
                  mime_hdr_addparam_isra_1(v1 + 2, v5, v61);
                  v3 = v7[1];
                  if ( !v7[1] )
                  {
                    goto LABEL_x377E;
                  }

                  goto LABEL_x3630;
                }

                if ( v3 != 34 )
                {
                  break;
                }

                v45 = *++v7;
                if ( !v45 )
                {
                  goto LABEL_x3694;
                }

                while ( 1 )
                {
                  v47 = v45 == 13;
                  if ( v45 != 13 )
                  {
                    v47 = v45 == 10;
                  }

                  if ( v47 )
                  {
                    goto LABEL_x3694;
                  }

                  if ( v45 == 34 )
                  {
                    break;
                  }

                  v46 = *++v7;
                  v45 = v46;
                  if ( !v46 )
                  {
                    goto LABEL_x3694;
                  }
                }

                v3 = *++v7;
                if ( !v3 )
                {
                  goto LABEL_x3510;
                }
              }

              if ( v3 == 40 )
              {
                break;
              }

              v49 = *++v7;
              v3 = v49;
              if ( !v49 )
              {
                goto LABEL_x3510;
              }
            }

            v50 = *++v7;
            if ( !v50 )
            {
              goto LABEL_x3694;
            }

            v55 = v50 == 13;
            if ( v50 != 13 )
            {
              v55 = v50 == 10;
            }

            if ( v55 )
            {
              goto LABEL_x3694;
            }

            v2 = 4;

LABEL_x3680:
            while ( v50 != 41 )
            {
              v51 = *++v7;
              v50 = v51;
              if ( v51 )
              {
                v52 = v50 == 13;
                if ( v50 != 13 )
                {
                  v52 = v50 == 10;
                }

                if ( !v52 )
                {
                  continue;
                }
              }

              goto LABEL_x3694;
            }

            v3 = *++v7;
            if ( !v3 )
            {
              break;
            }

            v53 = v3 == 13;
            if ( v3 != 13 )
            {
              v53 = v3 == 10;
            }
          }
          while ( !v53 );

          if ( v2 != 2 )
          {
            goto LABEL_x3510;
          }

LABEL_x33B6:
          v16 = *v6;
          if ( *v6 )
          {
            while ( v16 != 34 )
            {
              if ( !ossl_ctype_check(v16, 8) )
              {
                goto LABEL_x33E0;
              }

              v17 = *++v6;
              v16 = v17;
              if ( !v17 )
              {
                goto LABEL_x3802;
              }
            }

            if ( !v6[1] )
            {
              goto LABEL_x3802;
            }

            if ( !++v6 )
            {
              goto LABEL_x3802;
            }

LABEL_x33E0:
            v18 = strlen((const char *)v6) - 1;
            v19 = &v6[v18];
            if ( __CFADD__(v6, v18) )
            {
              goto LABEL_x3802;
            }

            v20 = v6[v18];
            if ( v20 == 34 )
            {
LABEL_x3816:
              if ( v6 == v19 - 1 )
              {
                goto LABEL_x3802;
              }

              *v19 = 0;
            }
            else
            {
              while ( ossl_ctype_check(v20, 8) )
              {
                *v19-- = 0;
                if ( v19 < v6 )
                {
                  goto LABEL_x3802;
                }

                v20 = *v19;
                if ( v20 == 34 )
                {
                  goto LABEL_x3816;
                }
              }
            }
          }
          else
          {
LABEL_x3802:
            v6 = nullptr;
          }

          v21 = (int **)mime_hdr_new(v5, (char *)v6);
          v1 = v21;
          if ( v21 )
          {
            if ( OPENSSL_sk_push(v63, (int)v21) )
            {
              goto LABEL_x3694;
            }

LABEL_x3430:
            CRYPTO_free(*v1);
            CRYPTO_free(v1[1]);
            v22 = (int)v1[2];
            if ( v22 )
            {
              OPENSSL_sk_pop_free(v22, (void (__fastcall *)(int))mime_param_free);
            }

            CRYPTO_free(v1);
          }

LABEL_x346E:
          OPENSSL_sk_pop_free((int)v63, mime_hdr_free);
          return nullptr;
        }
      }

      v7 = v64;

LABEL_x3694:
      if ( v7 == v64 )
      {
        return v63;
      }
    }
  }

  return v63;
}
