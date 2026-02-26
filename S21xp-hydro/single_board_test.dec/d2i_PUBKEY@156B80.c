_DWORD *__fastcall d2i_PUBKEY(_DWORD **a1, int a2, int a3)
{
  int v4; // r0
  int v5; // r6
  _DWORD *v6; // r4

  v4 = ASN1_item_d2i(0, a2, a3, &X509_PUBKEY_it);
  v5 = v4;
  if ( !v4 )
  {
    return nullptr;
  }

  v6 = X509_PUBKEY_get(v4);
  ASN1_item_free(v5, &X509_PUBKEY_it);
  if ( !v6 )
  {
    return nullptr;
  }

  if ( a1 )
  {
    EVP_PKEY_free(*a1);
    *a1 = v6;
  }

  return v6;
}
