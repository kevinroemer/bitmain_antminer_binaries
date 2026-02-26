int __fastcall try_decode_X509Certificate(const char *a1, int a2, void *a3, int a4, int a5, _DWORD *a6)
{
  int v8; // r4
  int result; // r0
  void *v10[2]; // [sp+4h] [bp-8h] BYREF

  v10[0] = a3;
  if ( !a1 )
  {
    v8 = d2i_X509_AUX(nullptr, v10, a4);
    if ( v8 )
    {
      goto LABEL_x7A8;
    }

    goto LABEL_x7E6;
  }

  if ( !strcmp(a1, "TRUSTED CERTIFICATE") )
  {
    *a6 = 1;
    v8 = d2i_X509_AUX(nullptr, v10, a4);
    if ( v8 )
    {
      goto LABEL_x7A8;
    }

    goto LABEL_x7CA;
  }

  if ( strcmp(a1, "X509 CERTIFICATE") && strcmp(a1, "CERTIFICATE") )
  {
    return 0;
  }

  *a6 = 1;
  v8 = d2i_X509_AUX(nullptr, v10, a4);
  if ( !v8 )
  {
LABEL_x7E6:
    v8 = d2i_X509(nullptr, v10, a4);
    if ( v8 )
    {
      goto LABEL_x7A8;
    }

LABEL_x7CA:
    v8 = 0;
    goto LABEL_x7CC;
  }

LABEL_x7A8:
  *a6 = 1;
  result = OSSL_STORE_INFO_new_CERT(v8);
  if ( !result )
  {
LABEL_x7CC:
    X509_free(v8);
    return 0;
  }

  return result;
}
