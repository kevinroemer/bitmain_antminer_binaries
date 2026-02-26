int __fastcall ssl3_final_finish_mac(_DWORD *a1, int a2, int a3, int a4)
{
  int v8; // r4
  int v10; // r0
  int v11; // r0
  int v12; // r9
  int v13; // r4
  int v14; // r0
  int v15; // r3

  v8 = ssl3_digest_cached_records(a1, 0);
  if ( !v8 )
  {
    return v8;
  }

  v10 = EVP_MD_CTX_md(*(_DWORD *)(a1[31] + 216));
  if ( EVP_MD_type(v10) != 114 )
  {
    ossl_statem_fatal(a1, 80, 285, 324, (int)"ssl/s3_enc.c", 426);
    return 0;
  }

  v11 = EVP_MD_CTX_new(114);
  v12 = v11;
  if ( !v11 )
  {
    v8 = 0;
    ossl_statem_fatal(a1, 80, 285, 65, (int)"ssl/s3_enc.c", 433);
    return v8;
  }

  v13 = EVP_MD_CTX_copy_ex(v11, *(_DWORD *)(a1[31] + 216));
  if ( v13 )
  {
    v14 = EVP_MD_CTX_md(v12);
    v13 = EVP_MD_size(v14);
    if ( v13 < 0 )
    {
      v15 = 446;
    }
    else
    {
      if ( (!a2 || EVP_DigestUpdate(v12, a2, a3) > 0)
        && EVP_MD_CTX_ctrl(v12, 29, *(_DWORD *)(a1[285] + 4), a1[285] + 72) > 0
        && EVP_DigestFinal_ex(v12, a4, 0) > 0 )
      {
        goto LABEL_xCF72;
      }

      v15 = 457;
    }

    ossl_statem_fatal(a1, 80, 285, 68, (int)"ssl/s3_enc.c", v15);
    v13 = 0;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 285, 68, (int)"ssl/s3_enc.c", 438);
  }

LABEL_xCF72:
  EVP_MD_CTX_free(v12);
  return v13;
}
