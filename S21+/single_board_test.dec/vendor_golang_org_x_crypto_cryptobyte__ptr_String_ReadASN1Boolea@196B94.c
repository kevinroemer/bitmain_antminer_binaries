// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1Boolean
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1Boolean(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        bool *out)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+14h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 1u) || bytes.len != 1 )
  {
    return 0;
  }

  if ( !*bytes.array )
  {
    *out = 0;
    return 1;
  }

  if ( *bytes.array == 255 )
  {
    *out = 1;
    return 1;
  }

  return 0;
}
