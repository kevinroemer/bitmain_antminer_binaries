bool __fastcall X509_check_private_key(int a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  int v4; // r0

  v3 = (_DWORD *)X509_get0_pubkey(a1);
  if ( !v3 )
  {
LABEL_x71E:
    ERR_put_error(11, 128, 117, (int)"crypto/x509/x509_cmp.c", 309);
    return 0;
  }

  v4 = EVP_PKEY_cmp(v3, a2);
  if ( v4 != -1 )
  {
    if ( !v4 )
    {
      ERR_put_error(11, 128, 116, (int)"crypto/x509/x509_cmp.c", 303);
      return 0;
    }

    if ( v4 != -2 )
    {
      return v4 > 0;
    }

    goto LABEL_x71E;
  }

  ERR_put_error(11, 128, 115, (int)"crypto/x509/x509_cmp.c", 306);
  return 0;
}
