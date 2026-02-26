// encoding/asn1.UnmarshalWithParams
retval_18DDD8 __gostk encoding_asn1_UnmarshalWithParams(_slice_uint8 b, interface__0 val, string params)
{
  internal_abi_Type **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_abi_Type *type; // r0
  internal_abi_Type *v7; // r2
  int v8; // r4
  _DWORD *data; // r3
  _DWORD *v10; // r5
  const internal_abi_ITab *v11; // r1
  encoding_asn1_invalidUnmarshalError *p_encoding_asn1_invalidUnmarshalError; // r0
  internal_abi_Type *v13; // r1
  _BYTE v[52]; // [sp+4h] [bp-7Ch]
  retval_18B670 v15; // [sp+38h] [bp-48h]
  internal_abi_ITab *v16; // [sp+44h] [bp-3Ch]
  unsigned int v17; // [sp+48h] [bp-38h]
  internal_abi_Type *v18; // [sp+4Ch] [bp-34h]
  unsigned int v19; // [sp+60h] [bp-20h]
  int v20; // [sp+64h] [bp-1Ch]
  retval_18DDD8 rest; // [sp+A0h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  type = val._type;
  if ( val._type )
  {
    v7 = val._type;
    v8 = val._type->Kind_ & 0x1F;
    if ( (val._type->Kind_ & 0x20) == 0 )
    {
      v8 |= 128u;
    }

    data = val.data;
  }
  else
  {
    v8 = 0;
    data = nullptr;
    v7 = nullptr;
  }

  if ( (v8 & 0x1F) == 22 && ((v8 & 0x200) != 0 || ((v8 & 0x80) == 0 ? (v10 = data) : (v10 = (_DWORD *)*data), v10)) )
  {
    *(_DWORD *)v = v7;
    *(_QWORD *)&v[4] = __PAIR64__(v8, (unsigned int)data);
    *(reflect_Value *)&v[12] = reflect_Value_Elem(*(reflect_Value *)v);
    v20 = *(_DWORD *)&v[12];
    v19 = *(_DWORD *)&v[16];
    v17 = *(_DWORD *)&v[20];
    *(encoding_asn1_fieldParameters *)&v[8] = encoding_asn1_parseFieldParameters(params);
    ((void (*)(void))loc_8F0A4)();
    *(_DWORD *)v = v20;
    *(_QWORD *)&v[4] = __PAIR64__(v17, v19);
    ((void (*)(void))loc_8F0A4)();
    v15 = encoding_asn1_parseField(*(reflect_Value *)v, b, 0, *(encoding_asn1_fieldParameters *)&v[28]);
    if ( v15.err.tab )
    {
      rest.rest.array = nullptr;
      rest.rest.len = 0;
      rest.rest.cap = 0;
      rest.err = v15.err;
    }
    else
    {
      if ( b.len < (unsigned int)v15.offset )
      {
        runtime_panicSliceB();
      }

      rest.rest.array = &b.array[v15.offset & ((v15.offset - b.cap) >> 31)];
      rest.rest.len = b.len - v15.offset;
      rest.rest.cap = b.cap - v15.offset;
      rest.err.tab = nullptr;
      rest.err.data = nullptr;
    }
  }
  else
  {
    if ( val._type )
    {
      v11 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
    }
    else
    {
      v11 = nullptr;
      type = nullptr;
    }

    v16 = (internal_abi_ITab *)v11;
    v18 = type;
    p_encoding_asn1_invalidUnmarshalError = (encoding_asn1_invalidUnmarshalError *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_asn1_invalidUnmarshalError);
    p_encoding_asn1_invalidUnmarshalError->Type.tab = v16;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = v18;
      *v3 = v18;
    }
    else
    {
      v13 = v18;
    }

    p_encoding_asn1_invalidUnmarshalError->Type.data = v13;
    rest.rest.array = nullptr;
    rest.rest.len = 0;
    rest.rest.cap = 0;
    rest.err.tab = (internal_abi_ITab *)"`]-";
    rest.err.data = p_encoding_asn1_invalidUnmarshalError;
  }

  return rest;
}
