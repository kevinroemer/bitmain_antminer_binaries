// vendor/golang.org/x/crypto/cryptobyte.(*String).readBase128Int
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readBase128Int(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        int *out)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_String *v5; // r0
  int v6; // r1
  int v7; // r2
  int len; // r3
  uint8 *array; // r4
  int cap; // r5
  uint8 *v11; // r5
  int v12; // r3
  int v13; // r4

  v4 = *(_DWORD *)(v3 + 8);
  v5 = s;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    len = v5->len;
    if ( !len )
    {
      break;
    }

    if ( v6 == 5 )
    {
      return 0;
    }

    if ( v7 >= 16777216 )
    {
      return 0;
    }

    array = v5->array;
    cap = v5->cap;
    v5->len = len - 1;
    v5->cap = cap - 1;
    v11 = &array[((1 - cap) >> 31) & 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = v5->array;
    }

    v5->array = v11;
    v12 = *array;
    if ( !v6 )
    {
      v13 = *array;
      if ( v12 == 128 )
      {
        return 0;
      }
    }

    v7 = v12 & 0x7F | (v7 << 7);
    if ( (v12 & 0x80) == 0 )
    {
      *out = v7;
      return 1;
    }

    ++v6;
  }

  return 0;
}
