int __fastcall OCSP_REQ_CTX_nbio(int *a1)
{
  int v1; // r3
  int v3; // r6
  int v4; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r0
  signed int v8; // r0
  signed int v9; // r7
  int v10; // r0
  _BYTE *v11; // r3
  int v12; // r2
  bool v13; // zf
  int v14; // r0
  _BYTE *v15; // r3
  int v16; // r2
  const char *v18; // r7
  unsigned int v19; // r0
  unsigned int v20; // r0
  unsigned int v21; // t1
  unsigned int v22; // r0
  const char *v23; // r8
  int v24; // r2
  unsigned int v25; // r9
  unsigned int v26; // r0
  const char *v27; // r8
  unsigned int v28; // t1
  char *v29; // r3
  unsigned int v30; // t1
  unsigned int v31; // t1
  int v32; // r1
  _BYTE *v33; // r3
  unsigned int v34; // r2
  _BYTE *v35; // r6
  unsigned int v36; // r2
  void *s; // [sp+8h] [bp-Ch] BYREF
  char *endptr; // [sp+Ch] [bp-8h] BYREF

  v1 = *a1;

LABEL_x24B8:
  v3 = v1 & 0x1000;
  if ( (v1 & 0x1000) == 0 )
  {
    goto LABEL_x2542;
  }

  while ( 1 )
  {
    do
    {
      if ( v1 == 4101 )
      {
        goto LABEL_x24FC;
      }

      if ( v1 > 4101 )
      {
        if ( v1 == 4103 )
        {
          goto LABEL_x2632;
        }

        if ( v1 >= 4103 )
        {
          if ( v1 == 4104 )
          {
            return 1;
          }

          if ( v1 != 4105 )
          {
            return 0;
          }

          if ( BIO_write(a1[4], (int)"\r\n", 2) != 2 )
          {
            goto LABEL_x26B2;
          }

          *a1 = 4101;

LABEL_x24FC:
          a1[5] = BIO_ctrl(a1[4], 3, 0, 0);
          *a1 = 4102;
        }

        v4 = BIO_ctrl(a1[4], 3, 0, (int)&s);
        v5 = BIO_write(a1[3], (int)s + v4 - a1[5], a1[5]);
        if ( v5 <= 0 )
        {
          goto LABEL_x27EC;
        }

        v6 = a1[5] - v5;
        a1[5] = v6;
        if ( !v6 )
        {
          *a1 = 4103;
          BIO_ctrl(a1[4], 1, 0, 0);

LABEL_x2632:
          if ( BIO_ctrl(a1[3], 11, 0, 0) <= 0 )
          {
LABEL_x27EC:
            v3 = -1;
            if ( BIO_test_flags(a1[3], 8) )
            {
              return v3;
            }

LABEL_x26B2:
            *a1 = 4096;
            return 0;
          }

          v1 = 1;
          *a1 = 1;
          goto LABEL_x24B8;
        }

        goto LABEL_x253A;
      }

      if ( v1 == 3 )
      {
LABEL_x25D2:
        v14 = BIO_ctrl(a1[4], 3, 0, (int)&s);
        if ( v14 <= 1 )
        {
          goto LABEL_x253A;
        }

        v15 = s;
        s = (char *)s + 1;
        if ( *v15 != 48 )
        {
          goto LABEL_x26B2;
        }

        v16 = (unsigned __int8)v15[1];
        if ( (v16 & 0x80) != 0 )
        {
          if ( v14 <= 5 )
          {
            goto LABEL_x253A;
          }

          v32 = v16 & 0x7F;
          if ( (unsigned int)(v32 - 1) > 3 )
          {
            goto LABEL_x26B2;
          }

          v33 = v15 + 2;
          v34 = 0;
          v35 = &v33[v32];
          do
          {
            v36 = v34 << 8;
            s = ++v33;
            a1[5] = v36;
            v34 = v36 | (unsigned __int8)*(v33 - 1);
            a1[5] = v34;
          }
          while ( v35 != v33 );

          if ( v34 > a1[6] )
          {
            goto LABEL_x26B2;
          }

          a1[5] = v34 + v32 + 2;
        }
        else
        {
          a1[5] = v16 + 2;
        }

        *a1 = 4;
      }
      else
      {
        if ( v1 <= 3 )
        {
          if ( v1 < 1 )
          {
            return 0;
          }

          while ( 1 )
          {
            v8 = BIO_ctrl(a1[4], 3, 0, (int)&s);
            v9 = v8;
            if ( v8 <= 0 || !memchr(s, 10, v8) )
            {
              if ( v9 < a1[2] )
              {
                goto LABEL_x253A;
              }

              goto LABEL_x26B2;
            }

            v10 = BIO_gets((_DWORD *)a1[4], a1[1], a1[2]);
            if ( v10 <= 0 )
            {
              break;
            }

            if ( v10 == a1[2] )
            {
              goto LABEL_x26B2;
            }

            if ( *a1 == 1 )
            {
              v18 = (const char *)a1[1];
              v19 = *(unsigned __int8 *)v18;
              if ( !*v18 )
              {
                goto LABEL_x2764;
              }

              while ( !ossl_ctype_check(v19, 8) )
              {
                v30 = *(unsigned __int8 *)++v18;
                v19 = v30;
                if ( !v30 )
                {
                  goto LABEL_x2764;
                }
              }

              v20 = *(unsigned __int8 *)v18;
              if ( *v18 )
              {
                while ( ossl_ctype_check(v20, 8) )
                {
                  v21 = *(unsigned __int8 *)++v18;
                  v20 = v21;
                  if ( !v21 )
                  {
                    goto LABEL_x27C6;
                  }
                }

                v22 = *(unsigned __int8 *)v18;
                if ( !*v18 )
                {
LABEL_x27C6:
                  v24 = 224;
                  goto LABEL_x26A6;
                }

                v23 = v18;
                while ( !ossl_ctype_check(v22, 8) )
                {
                  v31 = *(unsigned __int8 *)++v23;
                  v22 = v31;
                  if ( !v31 )
                  {
                    goto LABEL_x26A0;
                  }
                }

                if ( !*v23 )
                {
LABEL_x26A0:
                  v24 = 233;
                  goto LABEL_x26A6;
                }

                *v23 = 0;
                v25 = strtoul(v18, &endptr, 10);
                if ( !*endptr )
                {
                  v26 = *((unsigned __int8 *)v23 + 1);
                  v27 = v23 + 1;
                  if ( v26 )
                  {
                    while ( ossl_ctype_check(v26, 8) )
                    {
                      v28 = *(unsigned __int8 *)++v27;
                      v26 = v28;
                      if ( !v28 )
                      {
                        goto LABEL_x2722;
                      }
                    }

                    if ( *v27 )
                    {
                      v29 = (char *)&v27[strlen(v27) - 1];
                      endptr = v29;
                      while ( ossl_ctype_check((unsigned __int8)*v29, 8) )
                      {
                        *endptr = 0;
                        v29 = --endptr;
                      }
                    }
                  }

LABEL_x2722:
                  if ( v25 == 200 )
                  {
                    *a1 = 2;
                    continue;
                  }

                  ERR_put_error(39, 118, 114, (int)"crypto/ocsp/ocsp_ht.c", 260);
                  if ( *v27 )
                  {
                    ERR_add_error_data(4, "Code=", v18, ",Reason=", v27);
                  }
                  else
                  {
                    ERR_add_error_data(2, "Code=", v18);
                  }
                }
              }
              else
              {
LABEL_x2764:
                v24 = 215;

LABEL_x26A6:
                ERR_put_error(39, 118, 115, (int)"crypto/ocsp/ocsp_ht.c", v24);
              }

              goto LABEL_x26B2;
            }

            v11 = (_BYTE *)a1[1];
            s = v11;
            v12 = (unsigned __int8)*v11;
            if ( !*v11 )
            {
LABEL_x25CE:
              *a1 = 3;
              goto LABEL_x25D2;
            }

            while ( 1 )
            {
              v13 = v12 == 13;
              if ( v12 != 13 )
              {
                v13 = v12 == 10;
              }

              if ( !v13 )
              {
                break;
              }

              s = ++v11;
              v12 = (unsigned __int8)*v11;
              if ( !*v11 )
              {
                goto LABEL_x25CE;
              }
            }
          }

          if ( BIO_test_flags(a1[4], 8) )
          {
            goto LABEL_x253A;
          }

          goto LABEL_x26B2;
        }

        if ( v1 != 4 )
        {
          return 0;
        }
      }

      if ( BIO_ctrl(a1[4], 3, 0, 0) >= a1[5] )
      {
        v3 = 1;
        *a1 = 4104;
        return v3;
      }

LABEL_x253A:
      v1 = *a1;
      v3 = *a1 & 0x1000;
    }
    while ( v3 );

LABEL_x2542:
    v7 = BIO_read(a1[3], a1[1], a1[2]);
    if ( v7 <= 0 )
    {
      return -(BIO_test_flags(a1[3], 8) != 0);
    }

    if ( v7 != BIO_write(a1[4], a1[1], v7) )
    {
      return v3;
    }

    v1 = *a1;
  }
}
