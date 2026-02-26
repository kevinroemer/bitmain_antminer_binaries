bool __fastcall SMIME_text(_DWORD *a1, int a2)
{
  int *v4; // r0
  int *v5; // r9
  unsigned int v6; // r0
  int v7; // r0
  int v8; // r8
  const char *v9; // r0
  int v10; // r2
  _DWORD v12[1025]; // [sp+8h] [bp-1004h] BYREF

  v4 = mime_parse_hdr(a1);
  v5 = v4;
  if ( v4 )
  {
    v12[2] = 0;
    v12[0] = "content-type";
    v12[1] = 0;
    v6 = OPENSSL_sk_find((int)v4, (int)v12);
    v7 = OPENSSL_sk_value(v5, v6);
    v8 = v7;
    if ( v7 && (v9 = *(const char **)(v7 + 4)) != nullptr )
    {
      if ( !strcmp(v9, "text/plain") )
      {
        OPENSSL_sk_pop_free((int)v5, mime_hdr_free);
        while ( 1 )
        {
          v10 = BIO_read((int)a1, (int)v12, 4096);
          if ( v10 <= 0 )
          {
            break;
          }

          BIO_write(a2, (int)v12, v10);
        }

        return !v10;
      }
      else
      {
        ERR_put_error(13, 213, 205, (int)"crypto/asn1/asn_mime.c", 551);
        ERR_add_error_data(2, "type: ", *(_DWORD *)(v8 + 4));
        OPENSSL_sk_pop_free((int)v5, mime_hdr_free);
        return 0;
      }
    }
    else
    {
      ERR_put_error(13, 213, 206, (int)"crypto/asn1/asn_mime.c", 546);
      OPENSSL_sk_pop_free((int)v5, mime_hdr_free);
      return 0;
    }
  }
  else
  {
    ERR_put_error(13, 213, 207, (int)"crypto/asn1/asn_mime.c", 541);
    return 0;
  }
}
