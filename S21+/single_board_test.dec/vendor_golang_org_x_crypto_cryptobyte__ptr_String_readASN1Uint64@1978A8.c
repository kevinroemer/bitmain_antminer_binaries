// vendor/golang.org/x/crypto/cryptobyte.(*String).readASN1Uint64
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Uint64(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        uint64 *out)
{
  int v2; // r10
  int v3; // r1
  int len; // r0
  uint8 *array; // r1
  int i; // r3
  int v7; // r0
  signed __int64 v8; // r4
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+14h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 2u) )
  {
    return 0;
  }

  len = bytes.len;
  if ( !bytes.len )
  {
    return 0;
  }

  array = bytes.array;
  if ( bytes.len != 1
    && (!*bytes.array && (bytes.array[1] & 0x80) == 0 || *bytes.array == 255 && (bytes.array[1] & 0x80) != 0) )
  {
    return 0;
  }

  if ( bytes.len > 9 || bytes.len == 9 && *bytes.array )
  {
    v7 = 0;
  }

  else if ( (*bytes.array & 0x80) != 0 )
  {
    v7 = 0;
  }
  else
  {
    for ( i = 0; i < len; ++i )
    {
      v8 = *out;
      *(_DWORD *)out <<= 8;
      HIDWORD(v8) = v8 >> 24;
      *((_DWORD *)out + 1) = HIDWORD(v8);
      *(_DWORD *)out = array[i] | ((_DWORD)v8 << 8);
      *((_DWORD *)out + 1) = HIDWORD(v8);
    }

    v7 = 1;
  }

  return v7 != 0;
}
