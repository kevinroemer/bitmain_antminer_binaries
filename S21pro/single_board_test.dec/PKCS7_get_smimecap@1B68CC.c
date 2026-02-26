_DWORD *__fastcall PKCS7_get_smimecap(int a1)
{
  _DWORD *result; // r0
  int *v2; // r2
  void *v3; // r5
  int v4; // r2
  void *v5; // [sp+4h] [bp-8h] BYREF

  result = (_DWORD *)PKCS7_get_signed_attribute(a1);
  if ( result )
  {
    if ( *result == 16 )
    {
      v2 = (int *)result[1];
      v3 = (void *)v2[2];
      v4 = *v2;
      v5 = v3;
      return (_DWORD *)ASN1_item_d2i(nullptr, &v5, v4, X509_ALGORS_it);
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
