void *__fastcall ASN1_item_sign(unsigned __int8 *a1, _DWORD *a2, _DWORD *a3, int a4, size_t *a5, int a6, _DWORD *a7)
{
  int *v11; // r0
  int *v12; // r5
  void *v13; // r4

  v11 = (int *)EVP_MD_CTX_new();
  v12 = v11;
  if ( v11 )
  {
    v13 = (void *)EVP_DigestSignInit(v11, nullptr, a7, nullptr, a6);
    if ( v13 )
    {
      v13 = ASN1_item_sign_ctx(a1, a2, a3, a4, a5, (int)v12);
    }

    EVP_MD_CTX_free(v12);
    return v13;
  }
  else
  {
    ERR_put_error(13, 195, 65, (int)"crypto/asn1/a_sign.c", 125);
    return nullptr;
  }
}
