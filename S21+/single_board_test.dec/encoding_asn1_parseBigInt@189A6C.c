// encoding/asn1.parseBigInt
retval_189A6C __gostk encoding_asn1_parseBigInt(_slice_uint8 bytes)
{
  math_big_Word **v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r2
  void *v5; // r3
  uint8 *array; // r2
  unsigned __int64 v7; // r0
  int i; // r3
  math_big_Word *v9; // r2
  math_big_Int *v10; // r3
  math_big_Word *v11; // r2
  math_big_Int *v12; // r3
  bool v13; // r1
  string val; // [sp+4h] [bp-38h]
  string vala; // [sp+4h] [bp-38h]
  math_big_Int *val_4; // [sp+8h] [bp-34h]
  void *cap; // [sp+Ch] [bp-30h]
  void *capa; // [sp+Ch] [bp-30h]
  _slice_uint8 buf; // [sp+10h] [bp-2Ch]
  _slice_uint8 bufa; // [sp+10h] [bp-2Ch]
  math_big_nat v21; // [sp+1Ch] [bp-20h]
  math_big_nat v22; // [sp+1Ch] [bp-20h]
  math_big_Int *ret; // [sp+28h] [bp-14h]
  retval_189A6C result; // [sp+4Ch] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( bytes.len )
  {
    if ( bytes.len == 1 )
    {
      v4 = nullptr;
      v5 = nullptr;
    }

    else if ( (*bytes.array || (bytes.array[1] & 0x80) != 0) && (*bytes.array != 255 || (bytes.array[1] & 0x80) == 0) )
    {
      v4 = nullptr;
      v5 = nullptr;
    }
    else
    {
      val.str = (uint8 *)"integer not minimally-encoded";
      val.len = 29;
      cap = runtime_convTstring(val);
      v4 = (internal_abi_ITab *)"`]-";
      v5 = cap;
    }
  }
  else
  {
    vala.str = (uint8 *)"empty integer";
    vala.len = 13;
    capa = runtime_convTstring(vala);
    v4 = (internal_abi_ITab *)"`]-";
    v5 = capa;
  }

  if ( v4 )
  {
    result._r0 = nullptr;
    result._r1.tab = v4;
    result._r1.data = v5;
    return result;
  }

  val_4 = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  ret = val_4;
  if ( bytes.len )
  {
    array = bytes.array;
    if ( (*bytes.array & 0x80) != 0 )
    {
      v7 = __PAIR64__(
             bytes.len,
             (unsigned int)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, bytes.len, bytes.len));
      for ( i = 0; SHIDWORD(v7) > i; ++i )
      {
        *(_BYTE *)(v7 + i) = ~bytes.array[i];
      }

      *(_QWORD *)&bufa.array = v7;
      bufa.cap = HIDWORD(v7);
      v22 = math_big_nat_setBytes(ret->abs, bufa);
      v11 = v22.array;
      v12 = ret;
      ret->abs.len = v22.len;
      ret->abs.cap = v22.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v11;
        v1[1] = v12->abs.array;
      }

      v12->abs.array = v11;
      v12->neg = 0;
      math_big__ptr_Int_Add(v12, v12, encoding_asn1_bigOne);
      if ( ret->abs.len )
      {
        v13 = !ret->neg;
      }
      else
      {
        v13 = 0;
      }

      ret->neg = v13;
      result._r0 = ret;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
      return result;
    }
  }
  else
  {
    array = bytes.array;
  }

  buf.array = array;
  *(_QWORD *)&buf.len = *(_QWORD *)&bytes.len;
  v21 = math_big_nat_setBytes(val_4->abs, buf);
  v9 = v21.array;
  v10 = ret;
  ret->abs.len = v21.len;
  ret->abs.cap = v21.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = v9;
    v1[1] = v10->abs.array;
  }

  v10->abs.array = v9;
  v10->neg = 0;
  result._r0 = v10;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
