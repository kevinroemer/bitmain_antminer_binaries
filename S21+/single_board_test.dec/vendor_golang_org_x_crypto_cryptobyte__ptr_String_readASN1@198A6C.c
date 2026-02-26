// vendor/golang.org/x/crypto/cryptobyte.(*String).readASN1
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_readASN1(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        vendor_golang_org_x_crypto_cryptobyte_String *out,
        unsigned __int8 *outTag,
        bool skipHeader)
{
  uint8 *v4; // r6
  unsigned int i; // r7
  int v6; // r8
  int v7; // r10
  int v8; // r1
  vendor_golang_org_x_crypto_cryptobyte_String *v9; // r2
  uint8 v10; // r4
  int v11; // r3
  unsigned int array; // r4
  int cap; // r5
  unsigned __int8 v14; // r7
  int v15; // r3
  unsigned int v16; // r0
  int v17; // r1
  int v18; // r0
  int v19; // r1
  int len; // r3
  bool v21; // zf
  vendor_golang_org_x_crypto_cryptobyte_String *v22; // r2
  int v23; // r0
  uint8 *v24; // r3
  uint8 *v25; // r1
  interface__0 e; // [sp+4h] [bp-8h]

  v8 = *(_DWORD *)(v7 + 8);
  v9 = s;
  if ( s->len < 2 )
  {
    return 0;
  }

  v10 = *s->array;
  v11 = s->array[1];
  if ( (v10 & 0x1F) == 31 )
  {
    return 0;
  }

  if ( outTag )
  {
    *outTag = v10;
  }

  if ( (v11 & 0x80) == 0 )
  {
    v18 = v11 + 2;
    v19 = 2;
    goto LABEL_xB84;
  }

  if ( (v11 & 0x7F) == 0 )
  {
    return 0;
  }

  array = v11 & 0x7F;
  if ( array > 4 )
  {
    return 0;
  }

  LOBYTE(cap) = v11 & 0x7F;
  v14 = (v11 & 0x7F) + 2;
  if ( v14 > s->len )
  {
    return 0;
  }

  if ( v14 < 2u )
  {
    runtime_panicSliceB();
  }

  v6 = v14 - 2;
  v15 = v11 & 0x7F;
  v4 = &s->array[((2 - s->cap) >> 31) & 2];
  if ( v15 <= v6 )
  {
    v16 = v15;
  }
  else
  {
    v4 = nullptr;
    v16 = 0;
  }

  if ( !v4 )
  {
    return 0;
  }

  v17 = 0;
  for ( i = 0; ; i = v6 | (i << 8) )
  {
    if ( v17 < v15 )
    {
      if ( v17 >= v16 )
      {
        runtime_panicIndex();
      }

      goto LABEL_xCE4;
    }

    if ( i < 128 )
    {
      break;
    }

    if ( !(i >> (8 * (cap - 1))) )
    {
      return 0;
    }

    v18 = array + i + 2;
    if ( i > v18 )
    {
      return 0;
    }

    v19 = array + 2;

LABEL_xB84:
    if ( v18 < 0 )
    {
      return 0;
    }

    len = v9->len;
    if ( v18 <= len )
    {
      array = (unsigned int)v9->array;
      cap = v9->cap;
      i = v18 & ((v18 - cap) >> 31);
      v9->len = len - v18;
      v9->cap = cap - v18;
      v4 = (uint8 *)(i + array);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v6 = v4;
        *(_DWORD *)(v6 + 4) = v9->array;
      }

      v9->array = v4;
    }
    else
    {
      array = 0;
      cap = 0;
      v18 = 0;
    }

    v21 = array == 0;
    if ( array )
    {
      v22 = out;
      out->len = v18;
      out->cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v6 = array;
        *(_DWORD *)(v6 + 4) = v22->array;
      }

      v21 = array == 0;
      v22->array = (uint8 *)array;
    }
    else
    {
      v22 = out;
    }

    if ( v21 )
    {
      return 0;
    }

    if ( !skipHeader )
    {
      return 1;
    }

    v23 = v22->len;
    if ( v19 <= v23 && v19 >= 0 )
    {
      v24 = v22->array;
      array = v22->cap - v19;
      cap = v19 & ((v19 - v22->cap) >> 31);
      v22->len = v23 - v19;
      v22->cap = array;
      v25 = &v24[cap];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v6 = v25;
        *(_DWORD *)(v6 + 4) = v22->array;
      }

      v22->array = v25;
    }
    else
    {
      v24 = nullptr;
    }

    if ( v24 )
    {
      return 1;
    }

    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sCryptobyteInte;
    runtime_gopanic(e);

LABEL_xCE4:
    v6 = v4[v17++];
  }

  return 0;
}
