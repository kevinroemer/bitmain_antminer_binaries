int __fastcall CMS_SignerInfo_set1_signer_cert(int a1, int a2)
{
  _DWORD *v4; // r0
  int result; // r0

  if ( a2 )
  {
    CRYPTO_add_lock((_DWORD *)(a2 + 16), 1, 3, (int)"cms_sd.c", 489);
    v4 = *(_DWORD **)(a1 + 32);
    if ( v4 )
    {
      EVP_PKEY_free(v4);
    }

    *(_DWORD *)(a1 + 32) = X509_get_pubkey(a2);
  }

  result = *(_DWORD *)(a1 + 28);
  if ( result )
  {
    result = X509_free(result);
  }

  *(_DWORD *)(a1 + 28) = a2;
  return result;
}
