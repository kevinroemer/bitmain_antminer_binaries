int __fastcall SRP_VBASE_init(_DWORD *a1, int a2)
{
  int v4; // r6
  void *v5; // r0
  _DWORD *v6; // r0
  int v7; // r8
  char **v8; // r4
  __int64 v10; // r0
  int v11; // r2
  int v12; // r5
  __int64 v13; // r0
  int v14; // r2
  char **v15; // r7
  int v16; // r3
  _DWORD *v17; // r4
  char *v18; // r0
  int v19; // r2
  void *v20; // r0
  int v21; // r2
  void *v22; // r0
  char *v23; // r10
  int v24; // r4
  int v25; // r4
  bool v26; // cc
  int v27; // r1
  char **default_gN; // r11
  char **v29; // r0
  char *v30; // r1
  char *v31; // r3
  char *v32; // r0
  char *v33; // r10
  char *v34; // r0
  char *v35; // r0
  int v36; // r4
  int v37; // r1
  char **v38; // r5
  char *v39; // r3
  void *v40; // r11
  int v41; // [sp+0h] [bp-1Ch]
  int v42; // [sp+4h] [bp-18h]
  char *s2; // [sp+10h] [bp-Ch]

  v4 = OPENSSL_sk_new_null(a1);
  v5 = BIO_s_file();
  v6 = BIO_new((int)v5);
  v42 = (int)v6;
  if ( v6 && BIO_ctrl((int)v6, 108, 3, a2) > 0 )
  {
    v7 = TXT_DB_read(v42, 6);
    if ( v7 )
    {
      if ( a1[2] )
      {
        s2 = *SRP_get_default_gN(nullptr);
      }
      else
      {
        s2 = nullptr;
      }

      v12 = 0;
      v41 = 4;
      while ( v12 < OPENSSL_sk_num(*(_DWORD *)(v7 + 4), HIDWORD(v10), v11) )
      {
        v10 = OPENSSL_sk_value(*(_DWORD *)(v7 + 4), v12);
        v15 = (char **)v10;
        v16 = **(unsigned __int8 **)v10;
        if ( v16 == 73 )
        {
          v17 = CRYPTO_malloc((void *)12);
          if ( !v17 )
          {
            v8 = nullptr;
            goto LABEL_xEDDC;
          }

          v18 = CRYPTO_strdup(v15[3]);
          *v17 = v18;
          if ( !v18 )
          {
            v40 = v17;
            goto LABEL_xF004;
          }

          v20 = SRP_gN_place_bn(a1[1], v15[1], v19);
          v17[2] = v20;
          if ( !v20
            || (v22 = SRP_gN_place_bn(a1[1], v15[2], v21), (v17[1] = v22) == 0)
            || !OPENSSL_sk_insert(v4, v17, 0) )
          {
            v18 = (char *)*v17;
            v40 = v17;

LABEL_xF004:
            v8 = nullptr;
            CRYPTO_free(v18);
            CRYPTO_free(v40);
            goto LABEL_xEDDC;
          }

          if ( a1[2] )
          {
            s2 = v15[3];
          }
        }

        else if ( v16 == 86 )
        {
          v23 = *(char **)(v10 + 16);
          if ( v4 )
          {
            v24 = *(_DWORD *)(v10 + 16);
            if ( v23 )
            {
              v25 = 0;
              while ( 1 )
              {
                v26 = OPENSSL_sk_num(v4, HIDWORD(v10), v11) <= v25;
                v27 = v25++;
                if ( v26 )
                {
                  break;
                }

                v10 = OPENSSL_sk_value(v4, v27);
                default_gN = (char **)v10;
                if ( (_DWORD)v10 && !strcmp(*(const char **)v10, v23) )
                {
                  goto LABEL_xEF26;
                }
              }
            }
            else
            {
              while ( v24 < OPENSSL_sk_num(v4, HIDWORD(v10), v11) )
              {
                v10 = OPENSSL_sk_value(v4, v24);
                if ( (_DWORD)v10 )
                {
                  default_gN = (char **)v10;
                  goto LABEL_xEF26;
                }

                ++v24;
              }
            }
          }

          default_gN = SRP_get_default_gN(v23);
          if ( default_gN )
          {
LABEL_xEF26:
            v29 = (char **)CRYPTO_malloc((void *)24);
            v8 = v29;
            if ( !v29 )
            {
              goto LABEL_xEF9E;
            }

            v30 = default_gN[1];
            v31 = default_gN[2];
            v29[1] = nullptr;
            v29[3] = v30;
            v29[4] = v31;
            v29[2] = nullptr;
            *v29 = nullptr;
            v29[5] = nullptr;
            v32 = v15[3];
            v33 = v15[5];
            if ( v32 )
            {
              v34 = CRYPTO_strdup(v32);
              *v8 = v34;
              if ( !v34 )
              {
                goto LABEL_xEF9E;
              }
            }

            if ( v33 )
            {
              v35 = CRYPTO_strdup(v33);
              v8[5] = v35;
              if ( !v35 )
              {
LABEL_xEF9E:
                v41 = 4;
                goto LABEL_xEDDC;
              }
            }

            if ( !SRP_user_pwd_set_sv_isra_3(v8 + 1, (int *)v8 + 2, v15[2], v15[1]) )
            {
              v41 = 2;
              goto LABEL_xEDDC;
            }

            v41 = 2;
            if ( !OPENSSL_sk_insert(*a1, v8, 0) )
            {
              goto LABEL_xEDDC;
            }
          }
        }

        ++v12;
      }

      if ( s2 )
      {
        if ( v4 )
        {
          v36 = 0;
          while ( 1 )
          {
            v26 = v36 < OPENSSL_sk_num(v4, HIDWORD(v13), v14);
            v37 = v36++;
            if ( !v26 )
            {
              break;
            }

            v13 = OPENSSL_sk_value(v4, v37);
            v38 = (char **)v13;
            if ( (_DWORD)v13 && !strcmp(*(const char **)v13, s2) )
            {
              goto LABEL_xEFEA;
            }
          }
        }

        v38 = SRP_get_default_gN(s2);
        if ( v38 )
        {
LABEL_xEFEA:
          v8 = nullptr;
          v39 = v38[2];
          v41 = 0;
          a1[3] = v38[1];
          a1[4] = v39;
        }
        else
        {
          v8 = nullptr;
          v41 = 2;
        }
      }
      else
      {
        v41 = 0;
        v8 = nullptr;
      }
    }
    else
    {
      v8 = nullptr;
      v41 = 1;
    }
  }
  else
  {
    v7 = 0;
    v8 = nullptr;
    v41 = 3;
  }

LABEL_xEDDC:
  SRP_user_pwd_free((int)v8);
  TXT_DB_free(v7);
  BIO_free_all(v42);
  OPENSSL_sk_free(v4);
  return v41;
}
