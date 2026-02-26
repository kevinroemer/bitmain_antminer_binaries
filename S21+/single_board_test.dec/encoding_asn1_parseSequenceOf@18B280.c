// encoding/asn1.parseSequenceOf
retval_18B280 __gostk encoding_asn1_parseSequenceOf(
        _slice_uint8 bytes,
        reflect_Type_0 sliceType,
        reflect_Type_0 elemType)
{
  int v3; // r10
  int v4; // r1
  signed __int32 initOffset; // r3
  int v6; // r4
  internal_abi_ITab *v7; // r5
  void *j; // r6
  int v9; // r2
  internal_abi_Type *v10; // r4
  reflect_flag v11; // r2
  void *v12; // r3
  int v13; // r0
  int v14; // r1
  void *data; // r6
  string typ; // [sp+4h] [bp-98h]
  string typa; // [sp+4h] [bp-98h]
  string typb; // [sp+4h] [bp-98h]
  reflect_Value typc; // [sp+4h] [bp-98h]
  retval_18E6D8 len; // [sp+Ch] [bp-90h]
  _BYTE v[36]; // [sp+14h] [bp-88h]
  reflect_Value va; // [sp+14h] [bp-88h]
  retval_18B670 v23; // [sp+38h] [bp-64h]
  bool matchAny; // [sp+46h] [bp-56h]
  bool compoundType; // [sp+47h] [bp-55h]
  int offset; // [sp+48h] [bp-54h]
  int numElements; // [sp+4Ch] [bp-50h]
  int i; // [sp+50h] [bp-4Ch]
  int expectedTag; // [sp+54h] [bp-48h]
  reflect_flag flag; // [sp+58h] [bp-44h]
  encoding_asn1_fieldParameters params; // [sp+60h] [bp-3Ch] BYREF
  unsafe_Pointer ptr; // [sp+78h] [bp-24h]
  internal_abi_Type *v33; // [sp+7Ch] [bp-20h]
  void *v34; // [sp+80h] [bp-1Ch]
  string v35; // [sp+84h] [bp-18h]
  string v36; // [sp+8Ch] [bp-10h]
  string val; // [sp+94h] [bp-8h]
  retval_18B280 ret; // [sp+BCh] [bp+20h]
  reflect_Value typd; // 0:^4.12

  v4 = *(_DWORD *)(v3 + 8);
  len = encoding_asn1_getUniversalType(elemType);
  if ( !len.ok )
  {
    val.str = (uint8 *)"unknown Go type for slice";
    val.len = 25;
    typ.str = (uint8 *)"unknown Go type for slice";
    typ.len = 25;
    ret.ret.typ_ = nullptr;
    ret.ret.ptr = nullptr;
    ret.ret.flag = 0;
    ret.err.tab = (internal_abi_ITab *)"`]-";
    ret.err.data = runtime_convTstring(typ);
    return ret;
  }

  matchAny = len.matchAny;
  expectedTag = len.tagNumber;
  compoundType = len.isCompound;
  initOffset = 0;
  v6 = 0;
  v7 = nullptr;
  for ( j = nullptr; ; j = *(void **)&v[24] )
  {
    numElements = v6;
    if ( bytes.len <= initOffset )
    {
      break;
    }

    *(retval_18ADA0 *)v = encoding_asn1_parseTagAndLength(bytes, initOffset);
    if ( *(_DWORD *)&v[20] )
    {
      ret.ret.typ_ = nullptr;
      ret.ret.ptr = nullptr;
      ret.ret.flag = 0;
      ret.err = *(error_0 *)&v[20];
      return ret;
    }

    v9 = *(_DWORD *)&v[4];
    if ( *(int *)&v[4] > 20 )
    {
      if ( *(int *)&v[4] > 24 )
      {
        if ( *(_DWORD *)&v[4] == 27 || *(_DWORD *)&v[4] == 30 )
        {
LABEL_x3E4:
          v9 = 19;
        }
      }
      else
      {
        if ( *(_DWORD *)&v[4] == 22 )
        {
          goto LABEL_x3E4;
        }

        if ( *(int *)&v[4] >= 23 )
        {
          v9 = 23;
        }
      }
    }

    else if ( *(_DWORD *)&v[4] == 12 || *(_DWORD *)&v[4] == 18 || *(_DWORD *)&v[4] == 20 )
    {
      goto LABEL_x3E4;
    }

    if ( !matchAny && (*(_DWORD *)v || v[12] != compoundType || v9 != expectedTag) )
    {
      v36.str = (uint8 *)"sequence tag mismatch";
      v36.len = 21;
      typb.str = (uint8 *)"sequence tag mismatch";
      typb.len = 21;
      ret.ret.typ_ = nullptr;
      ret.ret.ptr = nullptr;
      ret.ret.flag = 0;
      ret.err.tab = (internal_abi_ITab *)"`]-";
      ret.err.data = runtime_convTstring(typb);
      return ret;
    }

    if ( *(int *)&v[16] > *(_DWORD *)&v[8] + *(_DWORD *)&v[16] || bytes.len < *(_DWORD *)&v[8] + *(_DWORD *)&v[16] )
    {
      v35.str = (uint8 *)"truncated sequence";
      v35.len = 18;
      typa.str = (uint8 *)"truncated sequence";
      typa.len = 18;
      ret.ret.typ_ = nullptr;
      ret.ret.ptr = nullptr;
      ret.ret.flag = 0;
      ret.err.tab = (internal_abi_ITab *)"`]-";
      ret.err.data = runtime_convTstring(typa);
      return ret;
    }

    initOffset = *(_DWORD *)&v[8] + *(_DWORD *)&v[16];
    ++v6;
    v7 = *(internal_abi_ITab **)&v[20];
  }

  v34 = j;
  va = reflect_MakeSlice(sliceType, v6, v6);
  v33 = va.typ_;
  ptr = va.ptr;
  flag = va.flag;
  v10 = va.typ_;
  ((void (__fastcall *)(_DWORD, encoding_asn1_fieldParameters *))loc_8ECB8)(0, &params);
  v13 = 0;
  v14 = 0;
  data = v34;
  while ( v13 < numElements )
  {
    i = v13;
    offset = v14;
    typc.typ_ = v10;
    *(_QWORD *)&typc.ptr = __PAIR64__(v11, (unsigned int)v12);
    typd = reflect_Value_Index(typc, v13);
    ((void (*)(void))loc_8F0A4)();
    v23 = encoding_asn1_parseField(typd, bytes, offset, *(encoding_asn1_fieldParameters *)&v[12]);
    if ( v23.err.tab )
    {
      ret.ret.typ_ = v33;
      ret.ret.ptr = ptr;
      ret.ret.flag = flag;
      ret.err = v23.err;
      return ret;
    }

    v11 = flag;
    v12 = ptr;
    v10 = v33;
    v7 = nullptr;
    data = v23.err.data;
    v13 = i + 1;
    v14 = v23.offset;
  }

  ret.ret.typ_ = v10;
  ret.ret.ptr = v12;
  ret.ret.flag = v11;
  ret.err.tab = v7;
  ret.err.data = data;
  return ret;
}
