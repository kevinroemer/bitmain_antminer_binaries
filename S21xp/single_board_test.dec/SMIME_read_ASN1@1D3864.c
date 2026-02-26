int __fastcall SMIME_read_ASN1(_DWORD *a1, int *a2, unsigned __int8 *a3)
{
  int *v5; // r0
  int *v6; // r7
  unsigned int v7; // r0
  int v8; // r0
  int v9; // r5
  const char *v10; // r11
  int v11; // r0
  _DWORD *v12; // r0
  int v13; // r6
  int v14; // r5
  int v15; // r4
  unsigned int v17; // r0
  int v18; // r0
  char *v19; // r1
  int v20; // r4
  _DWORD *v21; // r5
  int *v22; // r0
  int *v23; // r4
  unsigned int v24; // r0
  int v25; // r0
  int v26; // r8
  const char *v27; // r7
  int v28; // r0
  _DWORD *v29; // r0
  int v30; // r8
  int v31; // r7
  int v32; // r4
  void **v34; // [sp+18h] [bp-14h] BYREF
  const char *v35; // [sp+1Ch] [bp-10h] BYREF
  int v36; // [sp+20h] [bp-Ch]
  int v37; // [sp+24h] [bp-8h]

  v34 = nullptr;
  if ( a2 )
  {
    *a2 = 0;
  }

  v5 = mime_parse_hdr(a1);
  v6 = v5;
  if ( !v5 )
  {
    ERR_put_error(13, 212, 207, (int)"crypto/asn1/asn_mime.c", 392);
    return 0;
  }

  v36 = 0;
  v37 = 0;
  v35 = "content-type";
  v7 = OPENSSL_sk_find((int)v5, (int)&v35);
  v8 = OPENSSL_sk_value(v6, v7);
  v9 = v8;
  if ( !v8 || (v10 = *(const char **)(v8 + 4)) == nullptr )
  {
    OPENSSL_sk_pop_free((int)v6, mime_hdr_free);
    ERR_put_error(13, 212, 209, (int)"crypto/asn1/asn_mime.c", 399);
    return 0;
  }

  if ( !strcmp(*(const char **)(v8 + 4), "multipart/signed") )
  {
    v36 = 0;
    v35 = "boundary";
    v17 = OPENSSL_sk_find(*(_DWORD *)(v9 + 8), (int)&v35);
    v18 = OPENSSL_sk_value(*(_DWORD **)(v9 + 8), v17);
    if ( !v18 || (v19 = *(char **)(v18 + 4)) == nullptr )
    {
      OPENSSL_sk_pop_free((int)v6, mime_hdr_free);
      ERR_put_error(13, 212, 211, (int)"crypto/asn1/asn_mime.c", 410);
      return 0;
    }

    v20 = multi_split(a1, v19, (int **)&v34);
    OPENSSL_sk_pop_free((int)v6, mime_hdr_free);
    if ( v20 && OPENSSL_sk_num((int)v34) == 2 )
    {
      v21 = (_DWORD *)OPENSSL_sk_value(v34, 1u);
      v22 = mime_parse_hdr(v21);
      v23 = v22;
      if ( v22 )
      {
        v36 = 0;
        v37 = 0;
        v35 = "content-type";
        v24 = OPENSSL_sk_find((int)v22, (int)&v35);
        v25 = OPENSSL_sk_value(v23, v24);
        v26 = v25;
        if ( v25 && (v27 = *(const char **)(v25 + 4)) != nullptr )
        {
          if ( !strcmp(*(const char **)(v25 + 4), "application/x-pkcs7-signature")
            || !strcmp(v27, "application/pkcs7-signature") )
          {
            OPENSSL_sk_pop_free((int)v23, mime_hdr_free);
            v28 = BIO_f_base64();
            v29 = BIO_new(v28);
            v30 = (int)v29;
            if ( v29 )
            {
              v31 = BIO_push((int)v29, (int)v21);
              v32 = ASN1_item_d2i_bio(a3, v31, nullptr);
              if ( v32 )
              {
                BIO_ctrl(v31, 11, 0, 0);
                BIO_pop(v31);
                BIO_free(v30);
                if ( a2 )
                {
                  *a2 = OPENSSL_sk_value(v34, 0);
                  BIO_free((int)v21);
                  OPENSSL_sk_free(v34);
                }
                else
                {
                  OPENSSL_sk_pop_free((int)v34, (void (__fastcall *)(int))BIO_vfree);
                }

                return v32;
              }

              ERR_put_error(13, 209, 110, (int)"crypto/asn1/asn_mime.c", 143);
              BIO_ctrl(v31, 11, 0, 0);
              BIO_pop(v31);
              BIO_free(v30);
            }
            else
            {
              ERR_put_error(13, 209, 65, (int)"crypto/asn1/asn_mime.c", 137);
            }

            ERR_put_error(13, 212, 204, (int)"crypto/asn1/asn_mime.c", 451);
          }
          else
          {
            ERR_put_error(13, 212, 213, (int)"crypto/asn1/asn_mime.c", 442);
            ERR_add_error_data(2, "type: ", *(_DWORD *)(v26 + 4));
            OPENSSL_sk_pop_free((int)v23, mime_hdr_free);
          }
        }
        else
        {
          OPENSSL_sk_pop_free((int)v23, mime_hdr_free);
          ERR_put_error(13, 212, 212, (int)"crypto/asn1/asn_mime.c", 435);
        }
      }
      else
      {
        ERR_put_error(13, 212, 208, (int)"crypto/asn1/asn_mime.c", 425);
      }
    }
    else
    {
      ERR_put_error(13, 212, 210, (int)"crypto/asn1/asn_mime.c", 416);
    }

    OPENSSL_sk_pop_free((int)v34, (void (__fastcall *)(int))BIO_vfree);
    return 0;
  }

  if ( !strcmp(v10, "application/x-pkcs7-mime") || !strcmp(v10, "application/pkcs7-mime") )
  {
    OPENSSL_sk_pop_free((int)v6, mime_hdr_free);
    v11 = BIO_f_base64();
    v12 = BIO_new(v11);
    v13 = (int)v12;
    if ( v12 )
    {
      v14 = BIO_push((int)v12, (int)a1);
      v15 = ASN1_item_d2i_bio(a3, v14, nullptr);
      if ( v15 )
      {
        BIO_ctrl(v14, 11, 0, 0);
        BIO_pop(v14);
        BIO_free(v13);
        return v15;
      }

      ERR_put_error(13, 209, 110, (int)"crypto/asn1/asn_mime.c", 143);
      BIO_ctrl(v14, 11, 0, 0);
      BIO_pop(v14);
      BIO_free(v13);
    }
    else
    {
      ERR_put_error(13, 209, 65, (int)"crypto/asn1/asn_mime.c", 137);
    }

    ERR_put_error(13, 212, 203, (int)"crypto/asn1/asn_mime.c", 478);
    return 0;
  }
  else
  {
    ERR_put_error(13, 212, 205, (int)"crypto/asn1/asn_mime.c", 469);
    ERR_add_error_data(2, "type: ", *(_DWORD *)(v9 + 4));
    OPENSSL_sk_pop_free((int)v6, mime_hdr_free);
    return 0;
  }
}
