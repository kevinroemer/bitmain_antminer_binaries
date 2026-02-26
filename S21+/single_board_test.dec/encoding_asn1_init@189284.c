// encoding/asn1.init
void __gostk encoding_asn1_init()
{
  _1_math_big_Word **v0; // r8
  int v1; // r10
  int v2; // r1
  math_big_Int *p_math_big_Int; // r0
  math_big_Word *v4; // r1
  math_big_Word *v5; // r1
  math_big_Word *v6; // r1
  math_big_Word *v7; // r1
  math_big_Word *v8; // r1
  math_big_Word *v9; // r1
  math_big_Word *v10; // r1
  math_big_Word *v11; // r1
  math_big_Word *v12; // r1
  _1_math_big_Word *p__1_math_big_Word; // [sp+8h] [bp-Ch]
  internal_abi_ITab *data; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v15; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v16; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v17; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v18; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v19; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v20; // [sp+8h] [bp-Ch]
  internal_abi_ITab *v21; // [sp+8h] [bp-Ch]
  math_big_Word *v22; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  p__1_math_big_Word = (_1_math_big_Word *)runtime_newobject((internal_abi_Type *)&RTYPE__1_math_big_Word);
  (*p__1_math_big_Word)[0] = 1;
  p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  p_math_big_Int->abs.len = 1;
  p_math_big_Int->abs.cap = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = (math_big_Word *)p__1_math_big_Word;
    *v0 = p__1_math_big_Word;
    v0[1] = (_1_math_big_Word *)p_math_big_Int;
    v0[2] = (_1_math_big_Word *)encoding_asn1_bigOne;
  }
  else
  {
    v4 = (math_big_Word *)p__1_math_big_Word;
  }

  p_math_big_Int->abs.array = v4;
  encoding_asn1_bigOne = p_math_big_Int;
  data = (internal_abi_ITab *)reflect_TypeFor_go_shape_struct__Bytes__slice_uint8_BitLength_int__().data;
  v5 = v22;
  encoding_asn1_bitStringType.tab = data;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v5;
    v0[1] = (_1_math_big_Word *)encoding_asn1_bitStringType.data;
  }

  encoding_asn1_bitStringType.data = v5;
  v15 = (internal_abi_ITab *)reflect_TypeFor_go_shape__slice_int_().data;
  v6 = v22;
  encoding_asn1_objectIdentifierType.tab = v15;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v6;
    v0[1] = (_1_math_big_Word *)encoding_asn1_objectIdentifierType.data;
  }

  encoding_asn1_objectIdentifierType.data = v6;
  v16 = (internal_abi_ITab *)reflect_TypeFor_go_shape_int_().data;
  v7 = v22;
  encoding_asn1_enumeratedType.tab = v16;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v7;
    v0[1] = (_1_math_big_Word *)encoding_asn1_enumeratedType.data;
  }

  encoding_asn1_enumeratedType.data = v7;
  v17 = (internal_abi_ITab *)reflect_TypeFor_go_shape_bool_().data;
  v8 = v22;
  encoding_asn1_flagType.tab = v17;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v8;
    v0[1] = (_1_math_big_Word *)encoding_asn1_flagType.data;
  }

  encoding_asn1_flagType.data = v8;
  v18 = (internal_abi_ITab *)reflect_TypeFor_go_shape_struct__time_wall_uint64_time_ext_int64_time_loc__ptr_time_Location__().data;
  v9 = v22;
  encoding_asn1_timeType.tab = v18;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v9;
    v0[1] = (_1_math_big_Word *)encoding_asn1_timeType.data;
  }

  encoding_asn1_timeType.data = v9;
  v19 = (internal_abi_ITab *)reflect_TypeFor_go_shape_struct__Class_int_Tag_int_IsCompound_bool_Bytes__slice_uint8_FullBytes__slice_uint8__().data;
  v10 = v22;
  encoding_asn1_rawValueType.tab = v19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v10;
    v0[1] = (_1_math_big_Word *)encoding_asn1_rawValueType.data;
  }

  encoding_asn1_rawValueType.data = v10;
  v20 = (internal_abi_ITab *)reflect_TypeFor_go_shape__slice_uint8_().data;
  v11 = v22;
  encoding_asn1_rawContentsType.tab = v20;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v11;
    v0[1] = (_1_math_big_Word *)encoding_asn1_rawContentsType.data;
  }

  encoding_asn1_rawContentsType.data = v11;
  v21 = (internal_abi_ITab *)reflect_TypeFor_go_shape__ptr_uint8_().data;
  v12 = v22;
  encoding_asn1_bigIntType.tab = v21;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = (_1_math_big_Word *)v12;
    v0[1] = (_1_math_big_Word *)encoding_asn1_bigIntType.data;
  }

  encoding_asn1_bigIntType.data = v12;
}
