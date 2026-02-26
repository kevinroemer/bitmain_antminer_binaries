char ***__fastcall do_ext_nconf(int a1, int a2, unsigned int a3, int a4, _BYTE *a5)
{
  _DWORD *nid; // r0
  _DWORD *v10; // r6
  int section; // r10
  size_t *v12; // r8
  unsigned __int8 *v13; // r2
  void *v14; // r7
  _DWORD *v15; // r5
  _BYTE *v16; // r3
  char ***v17; // r4
  int v18; // r1
  char *v20; // r0
  int (*v21)(void); // r3
  _BYTE *v22; // r0
  void (__fastcall *v23)(size_t *, _BYTE **); // r3
  int (*v24)(void); // r7
  unsigned int v25; // r0
  char *v26; // r0
  _BYTE *v27; // [sp+8h] [bp-8h] BYREF
  _BYTE *v28; // [sp+Ch] [bp-4h] BYREF

  if ( a3 )
  {
    nid = (_DWORD *)X509V3_EXT_get_nid(a3);
    v10 = nid;
    if ( nid )
    {
      if ( nid[10] )
      {
        if ( *a5 == 64 )
        {
          section = NCONF_get_section(a1, a5 + 1);
        }
        else
        {
          section = X509V3_parse_list(a5);
        }

        if ( section && OPENSSL_sk_num(section) > 0 )
        {
          v12 = (size_t *)((int (__fastcall *)(_DWORD *, int, int))v10[10])(v10, a2, section);
          if ( *a5 != 64 )
          {
            OPENSSL_sk_pop_free(section, (void (__fastcall *)(int))X509V3_conf_free);
          }

LABEL_xCF32:
          if ( v12 )
          {
            goto LABEL_xCF38;
          }

          return nullptr;
        }

        ERR_put_error(34, 151, 105, (int)"crypto/x509v3/v3_conf.c", 93);
        v20 = OBJ_nid2sn(a3);
        ERR_add_error_data(4, "name=", v20, ",section=", a5);
        if ( *a5 == 64 )
        {
          return nullptr;
        }

        v17 = nullptr;
        OPENSSL_sk_pop_free(section, (void (__fastcall *)(int))X509V3_conf_free);
      }
      else
      {
        v21 = (int (*)(void))nid[8];
        if ( v21 )
        {
          v12 = (size_t *)v21();
          goto LABEL_xCF32;
        }

        v24 = (int (*)(void))nid[12];
        if ( v24 )
        {
          if ( *(_DWORD *)(a2 + 24) && *(_DWORD *)(a2 + 20) )
          {
            v12 = (size_t *)v24();
            if ( v12 )
            {
LABEL_xCF38:
              v13 = (unsigned __int8 *)v10[2];
              v27 = nullptr;
              if ( v13 )
              {
                v14 = (void *)ASN1_item_i2d(v12, &v27, v13);
                if ( (int)v14 < 0 )
                {
                  goto LABEL_xD054;
                }
              }
              else
              {
                v14 = (void *)((int (__fastcall *)(size_t *, _DWORD))v10[6])(v12, 0);
                v22 = CRYPTO_malloc(v14);
                v27 = v22;
                if ( !v22 )
                {
                  v15 = nullptr;
                  goto LABEL_xD056;
                }

                v23 = (void (__fastcall *)(size_t *, _BYTE **))v10[6];
                v28 = v22;
                v23(v12, &v28);
              }

              v15 = (_DWORD *)ASN1_OCTET_STRING_new();
              if ( v15 )
              {
                v16 = v27;
                v27 = nullptr;
                *v15 = v14;
                v15[2] = v16;
                v17 = X509_EXTENSION_create_by_NID(nullptr, a3, a4, v15);
                if ( v17 )
                {
LABEL_xCF74:
                  ASN1_OCTET_STRING_free((int)v15);
                  v18 = v10[2];
                  if ( v18 )
                  {
                    ASN1_item_free((int)v12, v18);
                    return v17;
                  }

                  ((void (__fastcall *)(size_t *))v10[4])(v12);
                  return v17;
                }

LABEL_xD056:
                v17 = nullptr;
                ERR_put_error(34, 135, 65, (int)"crypto/x509v3/v3_conf.c", 168);
                CRYPTO_free(v27);
                goto LABEL_xCF74;
              }

LABEL_xD054:
              v15 = nullptr;
              goto LABEL_xD056;
            }
          }
          else
          {
            ERR_put_error(34, 151, 136, (int)"crypto/x509v3/v3_conf.c", 110);
          }

          return nullptr;
        }

        ERR_put_error(34, 151, 103, (int)"crypto/x509v3/v3_conf.c", 117);
        v25 = a3;
        v17 = nullptr;
        v26 = OBJ_nid2sn(v25);
        ERR_add_error_data(2, "name=", v26);
      }
    }
    else
    {
      v17 = nullptr;
      ERR_put_error(34, 151, 129, (int)"crypto/x509v3/v3_conf.c", 82);
    }

    return v17;
  }

  ERR_put_error(34, 151, 130, (int)"crypto/x509v3/v3_conf.c", 78);
  return nullptr;
}
