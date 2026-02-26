// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1BitString
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1BitString(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        encoding_asn1_BitString *out)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  int len; // r0
  unsigned int v6; // r3
  signed __int32 v7; // r4
  uint8 *v8; // r1
  signed __int32 v9; // r2
  bool v10; // zf
  signed __int32 v11; // r0
  encoding_asn1_BitString *v12; // r3
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+14h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 3u) )
  {
    return 0;
  }

  len = bytes.len;
  if ( !bytes.len || bytes.len != 8 * bytes.len / 8 )
  {
    return 0;
  }

  v6 = *bytes.array;
  v7 = bytes.cap - 1;
  v8 = &bytes.array[((1 - bytes.cap) >> 31) & 1];
  bytes.array = v8;
  v9 = --bytes.len;
  --bytes.cap;
  if ( v6 > 7 )
  {
    return 0;
  }

  v10 = len == 1;
  if ( len != 1 )
  {
    goto LABEL_x264;
  }

  if ( v6 )
  {
    return 0;
  }

  v10 = 1;

LABEL_x264:
  if ( !v10 && (v8[len - 2] & (unsigned __int8)((1 << v6) - 1)) != 0 )
  {
    return 0;
  }

  v11 = 8 * v9 - v6;
  v12 = out;
  out->BitLength = v11;
  out->Bytes.len = v9;
  out->Bytes.cap = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v8;
    v2[1] = v12->Bytes.array;
  }

  v12->Bytes.array = v8;
  return 1;
}
