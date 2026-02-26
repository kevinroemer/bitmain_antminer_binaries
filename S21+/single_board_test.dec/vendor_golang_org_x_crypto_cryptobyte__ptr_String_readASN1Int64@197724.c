// vendor/golang.org/x/crypto/cryptobyte.(*String).readASN1Int64
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Int64(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        int64 *out)
{
  int v2; // r10
  int v3; // r1
  int len; // r0
  uint8 *array; // r1
  bool v6; // cc
  int i; // r3
  int64 v8; // r4
  unsigned int v9; // r1
  int v10; // r3
  unsigned __int8 v11; // r6
  unsigned int v12; // r7
  char v13; // r8
  char v14; // r4
  int v15; // r1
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

  v6 = bytes.len <= 8;
  if ( bytes.len <= 8 )
  {
    for ( i = 0; i < len; ++i )
    {
      v8 = *out;
      *out <<= 8;
      *(_DWORD *)out = array[i] | ((_DWORD)v8 << 8);
    }

    v9 = *(_DWORD *)out;
    v10 = *((_DWORD *)out + 1);
    v11 = 64 - 8 * len;
    v12 = *(_DWORD *)out << v11;
    *(_DWORD *)out = v12;
    v13 = 32 - 8 * len;
    v14 = 8 * len - 32;
    v15 = (v9 >> v14) | (v10 << v11) | (v9 << v13);
    *((_DWORD *)out + 1) = v15;
    *(_DWORD *)out = (v12 >> v11)
                   | (v15 << v14)
                   | (v15 >> v13) & ((((unsigned __int8)(v11 >> 5) >> 1) - (v11 >> 5)) >> 31);
    *((_DWORD *)out + 1) = v15 >> v11;
    return len <= 8;
  }

  return v6;
}
