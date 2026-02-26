bool __fastcall int_rsa_verify(char *a1, const void *a2, size_t a3, _DWORD *a4, int *a5, int a6, int a7, int a8)
{
  int v12; // r0
  size_t v13; // r5
  _BOOL4 v14; // r6
  int v15; // r4
  int v16; // r0
  _BYTE *v18; // r11
  int v20; // r0
  bool v21; // zf
  int v22; // r0
  int v23; // r12
  int v24; // r3
  int v25; // r0
  int v26; // r1
  int v27; // r3
  signed int v28; // r0
  int v29; // r0
  unsigned __int8 *v30; // r3
  int *v31; // r3
  int v32; // r0
  char *v33; // r0
  char *v34; // r0
  int digestbyname; // r0
  int v36; // r12
  int v37; // r0
  int v38; // r3
  int v39; // r3
  int v40; // r0
  int v41; // [sp+8h] [bp-1Ch]
  int **v42; // [sp+8h] [bp-1Ch]
  int v43; // [sp+8h] [bp-1Ch]
  int v44; // [sp+8h] [bp-1Ch]
  unsigned __int8 *v45; // [sp+Ch] [bp-18h]
  int v46; // [sp+Ch] [bp-18h]
  size_t n; // [sp+10h] [bp-14h]
  _BYTE *v48; // [sp+18h] [bp-Ch] BYREF
  void *s2; // [sp+1Ch] [bp-8h]

  v12 = RSA_size(a8);
  v13 = v12;
  if ( v12 != a7 )
  {
    ERR_put_error(4, 145, 119, "rsa_sign.c", 186);
    return 0;
  }

  v14 = a1 == (char *)114;
  v15 = (int)a4;
  if ( a4 )
  {
    v15 = 1;
  }

  if ( (v15 & v14) == 0 )
  {
    v18 = CRYPTO_malloc(v12, (int)"rsa_sign.c", 199);
    if ( !v18 )
    {
      v14 = 0;
      ERR_put_error(4, 145, 65, "rsa_sign.c", 201);
      return v14;
    }

    if ( a3 != 36 && a1 == (char *)114 )
    {
      v14 = 0;
      ERR_put_error(4, 145, 131, "rsa_sign.c", 205);
      goto LABEL_xC6A;
    }

    v20 = RSA_public_decrypt(v13, a6, v18, a8, 1);
    n = v20;
    if ( v20 <= 0 )
    {
LABEL_xCA4:
      v14 = 0;
      goto LABEL_xC6A;
    }

    v21 = v20 == 18;
    if ( v20 == 18 )
    {
      v21 = a1 == (char *)95;
    }

    if ( !v21 )
    {
      if ( a1 == (char *)114 )
      {
        if ( v20 == 36 )
        {
          v14 = 1;
          if ( !memcmp(v18, a2, 36u) )
          {
            goto LABEL_xC6A;
          }
        }

        ERR_put_error(4, 145, 104, "rsa_sign.c", 230);
        goto LABEL_xCA4;
      }

      goto LABEL_xC06;
    }

    if ( *v18 == 4 && v18[1] == 16 )
    {
      if ( v15 )
      {
        v14 = 1;
        v25 = *(_DWORD *)(v18 + 6);
        v26 = *(_DWORD *)(v18 + 10);
        v27 = *(_DWORD *)(v18 + 14);
        *a4 = *(_DWORD *)(v18 + 2);
        a4[1] = v25;
        a4[2] = v26;
        a4[3] = v27;
        *a5 = 16;
        goto LABEL_xC06;
      }

      v14 = 1;
      if ( !memcmp(a2, v18 + 2, 16u) )
      {
LABEL_xC06:
        v48 = v18;
        v22 = d2i_X509_SIG(0, &v48, n);
        v23 = v22;
        if ( !v22 )
        {
LABEL_xC6A:
          OPENSSL_cleanse(v18, v13);
          CRYPTO_free(v18);
          return v14;
        }

        if ( v48 == &v18[n] )
        {
          s2 = nullptr;
          v42 = (int **)v22;
          v28 = i2d_X509_SIG(v22);
          v23 = (int)v42;
          if ( v28 > 0 )
          {
            if ( n == v28 )
            {
              v45 = (unsigned __int8 *)s2;
              v29 = memcmp(v18, s2, n);
              v30 = v45;
              v46 = v29;
              OPENSSL_cleanse(v30, n);
              CRYPTO_free(s2);
              v23 = (int)v42;
              if ( !v46 )
              {
                v31 = *v42;
                if ( (*v42)[1] )
                {
                  v32 = ASN1_TYPE_get();
                  v23 = (int)v42;
                  if ( v32 != 5 )
                  {
                    v24 = 252;
                    goto LABEL_xC26;
                  }

                  v31 = *v42;
                }

                v43 = v23;
                v33 = OBJ_obj2nid(*v31);
                v23 = v43;
                if ( v33 != a1 )
                {
                  ERR_put_error(4, 145, 100, "rsa_sign.c", 264);
                  v23 = v43;
                  goto LABEL_xC3C;
                }

                if ( v15 )
                {
                  v34 = OBJ_nid2sn((unsigned int)v33);
                  digestbyname = EVP_get_digestbyname(v34);
                  v36 = v43;
                  if ( digestbyname )
                  {
                    v37 = EVP_MD_size(digestbyname);
                    v36 = v43;
                    v38 = *(_DWORD *)(v43 + 4);
                    if ( v37 != *(_DWORD *)v38 )
                    {
                      ERR_put_error(4, 145, 143, "rsa_sign.c", 271);
                      v23 = v43;
                      goto LABEL_xC3C;
                    }
                  }
                  else
                  {
                    v38 = *(_DWORD *)(v43 + 4);
                  }

                  v14 = 1;
                  v44 = v36;
                  sub_4B2D8(a4, *(const void **)(v38 + 8), *(_DWORD *)v38);
                  v23 = v44;
                  *a5 = **(_DWORD **)(v44 + 4);
                  goto LABEL_xC3C;
                }

                v39 = *(_DWORD *)(v43 + 4);
                if ( *(_DWORD *)v39 == a3 )
                {
                  v40 = memcmp(a2, *(const void **)(v39 + 8), a3);
                  v23 = v43;
                  if ( !v40 )
                  {
                    v14 = 1;
                    goto LABEL_xC3C;
                  }
                }

                v24 = 279;

LABEL_xC26:
                v41 = v23;
                ERR_put_error(4, 145, 104, "rsa_sign.c", v24);
                v23 = v41;

LABEL_xC3C:
                X509_SIG_free(v23);
                goto LABEL_xC6A;
              }
            }
            else
            {
              OPENSSL_cleanse((unsigned __int8 *)s2, v28);
              CRYPTO_free(s2);
              v23 = (int)v42;
            }
          }
        }

        v24 = 242;
        goto LABEL_xC26;
      }

      ERR_put_error(4, 145, 104, "rsa_sign.c", 222);
    }

    v14 = 0;
    goto LABEL_xC06;
  }

  v14 = 1;
  v16 = RSA_public_decrypt(v12, a6, a4, a8, 1);
  if ( v16 <= 0 )
  {
    return 0;
  }

  *a5 = v16;
  return v14;
}
