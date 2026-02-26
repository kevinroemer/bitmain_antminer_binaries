// vendor/golang.org/x/crypto/cryptobyte.(*String).SkipOptionalASN1
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_SkipOptionalASN1(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        unsigned __int8 tag)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_cryptobyte_String unused; // [sp+14h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s->len || *s->array != tag )
  {
    return 1;
  }

  memset(&unused, 0, sizeof(unused));
  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &unused, tag);
}
