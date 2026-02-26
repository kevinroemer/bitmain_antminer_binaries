int __fastcall d2i_X509_AUX(_DWORD *a1, int *a2, int a3)
{
  _BOOL4 v6; // r9
  int v7; // r8
  int v8; // r0
  int v9; // r7

  v6 = 1;
  v7 = *a2;
  if ( a1 )
  {
    v6 = *a1 == 0;
  }

  v8 = ASN1_item_d2i(a1, a2, a3, &X509_it);
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  if ( v7 - *a2 + a3 && !d2i_X509_CERT_AUX(v8 + 100, a2) )
  {
    if ( v6 )
    {
      ASN1_item_free(v9, &X509_it);
      if ( a1 )
      {
        v9 = 0;
        *a1 = 0;
        return v9;
      }
    }

    return 0;
  }

  return v9;
}
