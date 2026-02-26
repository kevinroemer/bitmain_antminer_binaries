// encoding/asn1.MarshalWithParams
retval_1933CC __gostk encoding_asn1_MarshalWithParams(interface__0 val, string params)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r0
  int v5; // r2
  void *data; // r1
  _BYTE str[36]; // [sp+4h] [bp-70h]
  retval_192434 Field; // [sp+28h] [bp-4Ch]
  int v9; // [sp+38h] [bp-3Ch]
  signed __int32 b_len; // [sp+40h] [bp-34h]
  internal_abi_Type *v; // [sp+44h] [bp-30h]
  unsigned int v_4; // [sp+48h] [bp-2Ch]
  uint8 *v13; // [sp+58h] [bp-1Ch]
  retval_1933CC result; // [sp+88h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  type = val._type;
  if ( val._type )
  {
    v5 = val._type->Kind_ & 0x1F;
    if ( (val._type->Kind_ & 0x20) == 0 )
    {
      v5 |= 128u;
    }

    data = val.data;
  }
  else
  {
    v5 = 0;
    type = nullptr;
    data = nullptr;
  }

  v_4 = (unsigned int)data;
  v = type;
  v9 = v5;
  *(encoding_asn1_fieldParameters *)&str[8] = encoding_asn1_parseFieldParameters(params);
  ((void (*)(void))loc_8F0A4)();
  *(_DWORD *)str = v;
  *(_QWORD *)&str[4] = __PAIR64__(v9, v_4);
  ((void (*)(void))loc_8F0A4)();
  Field = encoding_asn1_makeField(*(reflect_Value *)str, *(encoding_asn1_fieldParameters *)&str[12]);
  if ( Field.err.tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = Field.err;
  }
  else
  {
    b_len = ((int (__gostk *)(void *))Field.e.tab[1].Inter)(Field.e.data);
    v13 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, b_len, b_len);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))Field.e.tab->Fun[0])(
      Field.e.data,
      v13,
      b_len,
      b_len);
    result._r0.array = v13;
    result._r0.len = b_len;
    result._r0.cap = b_len;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
