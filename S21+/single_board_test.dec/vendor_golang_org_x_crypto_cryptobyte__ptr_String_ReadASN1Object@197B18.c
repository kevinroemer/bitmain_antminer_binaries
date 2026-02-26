// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1ObjectIdentifier
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1ObjectIdentifier(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        encoding_asn1_ObjectIdentifier *out)
{
  signed __int32 **v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r2
  signed __int32 *v6; // r5
  signed __int32 *v7; // r4
  unsigned int v8; // r0
  int v9; // r0
  signed __int32 v10; // r1
  encoding_asn1_ObjectIdentifier *v11; // r1
  int v12; // [sp+14h] [bp-1Ch] BYREF
  int i; // [sp+18h] [bp-18h]
  signed __int32 components_len; // [sp+1Ch] [bp-14h]
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+20h] [bp-10h] BYREF
  signed __int32 *v16; // [sp+2Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 6u) || !bytes.len )
  {
    return 0;
  }

  components_len = bytes.len + 1;
  v16 = (signed __int32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_int, bytes.len + 1, bytes.len + 1);
  v12 = 0;
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readBase128Int(&bytes, &v12) )
  {
    return 0;
  }

  if ( v12 >= 80 )
  {
    v5 = components_len;
    if ( !components_len )
    {
      runtime_panicIndex();
    }

    v7 = v16;
    *v16 = 2;
    if ( v5 <= 1 )
    {
      runtime_panicIndex();
    }

    v7[1] = v12 - 80;
    v6 = v7;
  }
  else
  {
    v5 = components_len;
    if ( !components_len )
    {
      runtime_panicIndex();
    }

    v6 = v16;
    *v16 = ((int)((unsigned __int64)(3435973837LL * v12) >> 32) >> 5) - (v12 >> 31);
    if ( v5 <= 1 )
    {
      runtime_panicIndex();
    }

    v6[1] = v12 - 40 * (((int)((unsigned __int64)(3435973837LL * v12) >> 32) >> 5) - (v12 >> 31));
  }

  v8 = 2;
  while ( bytes.len )
  {
    i = v8;
    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_readBase128Int(&bytes, &v12) )
    {
      return 0;
    }

    v9 = i;
    v10 = components_len;
    if ( i >= (unsigned int)components_len )
    {
      runtime_panicIndex();
    }

    v6 = v16;
    v16[i] = v12;
    v8 = v9 + 1;
    v5 = v10;
  }

  if ( v8 > v5 )
  {
    runtime_panicSliceAcap();
  }

  v11 = out;
  out->len = v8;
  out->cap = v5;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v6;
    v2[1] = v11->array;
  }

  v11->array = v6;
  return 1;
}
