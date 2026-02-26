// vendor/golang.org/x/crypto/cryptobyte.(*String).readLengthPrefixed
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readLengthPrefixed(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        int lenLen,
        vendor_golang_org_x_crypto_cryptobyte_String *outChild)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_crypto_cryptobyte_String *v6; // r0
  int len; // r1
  int v8; // r2
  uint8 *array; // r3
  int v10; // r4
  int v11; // r5
  uint8 *v12; // r4
  int v13; // r1
  int v14; // r4
  int v15; // r5
  int v16; // r1
  uint8 *v17; // r2
  int cap; // r3
  uint8 *v19; // r5
  vendor_golang_org_x_crypto_cryptobyte_String *v20; // r0

  v5 = *(_DWORD *)(v4 + 8);
  v6 = s;
  len = s->len;
  v8 = lenLen;
  if ( lenLen <= len && lenLen >= 0 )
  {
    array = s->array;
    v10 = s->cap - lenLen;
    v11 = lenLen & ((lenLen - s->cap) >> 31);
    s->len = len - lenLen;
    s->cap = v10;
    v12 = &array[v11];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v12;
      v3[1] = v6->array;
    }

    v6->array = v12;
  }
  else
  {
    array = nullptr;
    v8 = 0;
  }

  if ( !array )
  {
    return 0;
  }

  v13 = 0;
  v14 = 0;
  while ( v13 < v8 )
  {
    v15 = array[v13++];
    v14 = v15 | (v14 << 8);
  }

  v16 = v6->len;
  if ( v14 <= v16 && v14 >= 0 )
  {
    v17 = v6->array;
    cap = v6->cap;
    v6->len = v16 - v14;
    v6->cap = cap - v14;
    v19 = &v17[v14 & ((v14 - cap) >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v19;
      v3[1] = v6->array;
    }

    v6->array = v19;
  }
  else
  {
    v17 = nullptr;
    cap = 0;
    v14 = 0;
  }

  if ( !v17 )
  {
    return 0;
  }

  v20 = outChild;
  outChild->len = v14;
  outChild->cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v17;
    v3[1] = v20->array;
  }

  v20->array = v17;
  return 1;
}
