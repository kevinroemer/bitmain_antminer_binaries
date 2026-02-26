// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1Element
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Element(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        vendor_golang_org_x_crypto_cryptobyte_String *out,
        unsigned __int8 tag)
{
  int v3; // r10
  int v4; // r1
  unsigned __int8 outTag; // [sp+1Bh] [bp-1h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  outTag = 0;
  return vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(s, out, &outTag, 0) && outTag == tag;
}
