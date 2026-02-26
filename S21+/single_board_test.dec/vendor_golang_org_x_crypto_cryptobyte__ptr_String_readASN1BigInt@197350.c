// vendor/golang.org/x/crypto/cryptobyte.(*String).readASN1BigInt
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1BigInt(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        math_big_Int *out)
{
  math_big_Word **v2; // r8
  int v3; // r10
  int v4; // r1
  _BYTE *v5; // r0
  uint8 *array; // r1
  int len; // r2
  unsigned int i; // r4
  math_big_Word *v9; // r2
  math_big_Int *v10; // r3
  math_big_Word *v11; // r2
  math_big_Int *z; // r3
  bool v13; // r1
  _slice_uint8 buf; // [sp+10h] [bp-28h]
  math_big_nat v15; // [sp+1Ch] [bp-1Ch]
  math_big_nat v16; // [sp+1Ch] [bp-1Ch]
  unsigned int neg_len; // [sp+28h] [bp-10h]
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+2Ch] [bp-Ch] BYREF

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
    neg_len = bytes.len;
    v5 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, bytes.len, bytes.len);
    array = bytes.array;
    len = bytes.len;
    for ( i = 0; (int)i < len; ++i )
    {
      if ( i >= neg_len )
      {
        runtime_panicIndex();
      }

      v5[i] = ~array[i];
    }

    *(_QWORD *)&buf.array = __PAIR64__(neg_len, (unsigned int)v5);
    buf.cap = neg_len;
    v16 = math_big_nat_setBytes(out->abs, buf);
    v11 = v16.array;
    z = out;
    out->abs.len = v16.len;
    out->abs.cap = v16.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = z->abs.array;
    }

    z->abs.array = v11;
    z->neg = 0;
    math_big__ptr_Int_Add(z, z, vendor_golang_org_x_crypto_cryptobyte_bigOne);
    if ( out->abs.len )
    {
      v13 = !out->neg;
    }
    else
    {
      v13 = 0;
    }

    out->neg = v13;
  }
  else
  {
    v15 = math_big_nat_setBytes(out->abs, (_slice_uint8)bytes);
    v9 = v15.array;
    v10 = out;
    out->abs.len = v15.len;
    out->abs.cap = v15.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v9;
      v2[1] = v10->abs.array;
    }

    v10->abs.array = v9;
    v10->neg = 0;
  }

  return 1;
}
