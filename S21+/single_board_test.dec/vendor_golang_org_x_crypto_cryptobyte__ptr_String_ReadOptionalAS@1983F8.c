// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadOptionalASN1
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadOptionalASN1(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        vendor_golang_org_x_crypto_cryptobyte_String *out,
        bool *outPresent,
        unsigned __int8 tag)
{
  int v4; // r10
  int v5; // r1
  _BOOL4 v6; // r1

  v5 = *(_DWORD *)(v4 + 8);
  if ( s->len )
  {
    v6 = *s->array == tag;
  }
  else
  {
    v6 = 0;
  }

  if ( outPresent )
  {
    *outPresent = v6;
  }

  return !v6 || vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, out, tag);
}
