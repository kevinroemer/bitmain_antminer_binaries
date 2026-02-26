// vendor/golang.org/x/crypto/cryptobyte.(*String).readASN1Bytes
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1Bytes(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        _slice_uint8 *out)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *array; // r1
  signed __int32 cap; // r2
  _slice_uint8 *v7; // r3
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+14h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 2u)
    || !bytes.len
    || bytes.len != 1
    && (!*bytes.array && (bytes.array[1] & 0x80) == 0 || *bytes.array == 255 && (bytes.array[1] & 0x80) != 0) )
  {
    return 0;
  }

  if ( (*bytes.array & 0x80) != 0 )
  {
    return 0;
  }

  while ( 1 )
  {
    array = bytes.array;
    cap = bytes.cap;
    if ( bytes.len <= 1 || *bytes.array )
    {
      break;
    }

    ++bytes.array;
    --bytes.len;
    --bytes.cap;
  }

  v7 = out;
  out->len = bytes.len;
  out->cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v7->array;
  }

  v7->array = array;
  return 1;
}
