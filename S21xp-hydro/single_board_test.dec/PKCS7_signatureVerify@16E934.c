int __fastcall PKCS7_signatureVerify(_DWORD *a1, int a2, int **a3, int a4)
{
  char *v8; // r5
  _DWORD *i; // r0
  int v10; // r4
  int v11; // r0
  int v12; // r0
  _DWORD *type; // r0
  int v14; // r6
  int v15; // r3
  signed int *v17; // r4
  int *v18; // r5
  int *pubkey; // r0
  int *v20; // r4
  int v21; // r5
  int v22; // r6
  char **v23; // r10
  int *v24; // r9
  bool v25; // cc
  unsigned int v26; // r1
  int v27; // r0
  int v28; // r3
  char *v29; // r0
  _DWORD *digestbyname; // r0
  int v31; // [sp+Ch] [bp-64h] BYREF
  void *ptr; // [sp+10h] [bp-60h] BYREF
  int v33; // [sp+14h] [bp-5Ch] BYREF
  void *s[6]; // [sp+18h] [bp-58h] BYREF
  _BYTE s2[64]; // [sp+30h] [bp-40h] BYREF

  EVP_MD_CTX_init(s);
  if ( OBJ_obj2nid(*(_DWORD *)(a2 + 16)) == (char *)22 || OBJ_obj2nid(*(_DWORD *)(a2 + 16)) == (char *)24 )
  {
    v8 = OBJ_obj2nid(*a3[2]);
    for ( i = a1; i; i = (_DWORD *)BIO_next(v14) )
    {
      type = BIO_find_type(i, 520);
      v14 = (int)type;
      if ( !type )
      {
        break;
      }

      BIO_ctrl((int)type, 120, 0, (int)&v31);
      v10 = v31;
      if ( !v31 )
      {
        ERR_put_error(33, 113, 68, (int)"pk7_doit.c", 1055);
        goto LABEL_x9D8;
      }

      v11 = EVP_MD_CTX_md(v31);
      if ( (char *)EVP_MD_type(v11) != v8 )
      {
        v12 = EVP_MD_CTX_md(v31);
        if ( (char *)EVP_MD_pkey_type(v12) != v8 )
        {
          continue;
        }
      }

      if ( !EVP_MD_CTX_copy_ex((unsigned __int8 **)s, v31) )
      {
        goto LABEL_x9D6;
      }

      v17 = a3[3];
      if ( !v17 || !sk_num((int)a3[3]) )
      {
LABEL_x9FE:
        v18 = a3[5];
        pubkey = X509_get_pubkey(a4);
        v20 = pubkey;
        if ( pubkey )
        {
          v21 = EVP_VerifyFinal(s, v18[2], *v18, pubkey);
          EVP_PKEY_free(v20);
          if ( v21 <= 0 )
          {
            ERR_put_error(33, 113, 105, (int)"pk7_doit.c", 1135);
            v10 = -1;
          }
          else
          {
            v10 = 1;
          }
        }
        else
        {
          v10 = -1;
        }

        goto LABEL_x9D8;
      }

      v22 = 0;
      ptr = nullptr;
      if ( !EVP_DigestFinal_ex(s, (int)s2, &v33) )
      {
        goto LABEL_x9D6;
      }

      v23 = OBJ_nid2obj(51u);
      if ( v23 )
      {
        while ( 1 )
        {
          v25 = v22 < sk_num((int)v17);
          v26 = v22++;
          if ( !v25 )
          {
            break;
          }

          v24 = (int *)sk_value(v17, v26);
          if ( !OBJ_cmp(*v24, (int)v23) )
          {
            if ( v24[1] )
            {
              break;
            }

            if ( !sk_num(v24[2]) )
            {
              break;
            }

            v27 = sk_value((_DWORD *)v24[2], 0);
            if ( !v27 )
            {
              break;
            }

            v28 = *(_DWORD *)(v27 + 4);
            if ( !v28 )
            {
              break;
            }

            if ( *(_DWORD *)v28 != v33 || memcmp(*(const void **)(v28 + 8), s2, *(_DWORD *)v28) )
            {
              ERR_put_error(33, 113, 101, (int)"pk7_doit.c", 1104);
              v10 = -1;
              goto LABEL_x9D8;
            }

            v29 = OBJ_nid2sn((unsigned int)v8);
            digestbyname = (_DWORD *)EVP_get_digestbyname((int)v29);
            if ( EVP_DigestInit_ex((int)s, digestbyname, nullptr) )
            {
              if ( ASN1_item_i2d(v17, &ptr, PKCS7_ATTR_VERIFY_it) <= 0 )
              {
                ERR_put_error(33, 113, 13, (int)"pk7_doit.c", 1115);
                v10 = -1;
                goto LABEL_x9D8;
              }

              if ( !EVP_DigestUpdate((int)s) )
              {
                goto LABEL_x9D6;
              }

              CRYPTO_free(ptr);
              goto LABEL_x9FE;
            }

            goto LABEL_x9D6;
          }
        }
      }

      v15 = 1088;
      goto LABEL_x9B2;
    }

    v15 = 1050;

LABEL_x9B2:
    v10 = 0;
    ERR_put_error(33, 113, 108, (int)"pk7_doit.c", v15);
  }
  else
  {
    ERR_put_error(33, 113, 114, (int)"pk7_doit.c", 1039);

LABEL_x9D6:
    v10 = 0;
  }

LABEL_x9D8:
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return v10;
}
