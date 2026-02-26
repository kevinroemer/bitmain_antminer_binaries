// encoding/asn1.makeField
retval_192434 __gostk encoding_asn1_makeField(reflect_Value v, encoding_asn1_fieldParameters params)
{
  encoding_asn1_taggedEncoder_0 **v2; // r8
  int v3; // r10
  int v4; // r1
  reflect_flag flag; // r0
  int v6; // r1
  __int64 v7; // r2
  unsafe_Pointer ptr; // r2
  _BOOL4 v9; // r3
  reflect_Type_0 v10; // kr00_8
  unsigned int v11; // r4
  unsigned int v12; // r3
  interface__0 v13; // kr10_8
  interface__0 v14; // kr18_8
  reflect_Type_0 v15; // kr20_8
  unsigned __int64 v16; // kr28_8
  bool v17; // zf
  unsigned __int64 v18; // kr30_8
  signed __int32 stringType; // r3
  bool v20; // zf
  int v21; // r0
  string *v22; // r2
  string v23; // kr38_8
  int v24; // r5
  internal_abi_Type *v25; // r3
  int v26; // r0
  int v27; // r0
  reflect_flag v28; // r0
  bool v29; // zf
  __int64 v30; // r0
  internal_abi_Type *v31; // r3
  int v32; // r0
  encoding_asn1_taggedEncoder_0 *v33; // r0
  encoding_asn1_taggedEncoder *v34; // r2
  encoding_asn1_taggedEncoder_0 *v35; // r0
  encoding_asn1_taggedEncoder *v36; // r2
  int v37; // r0
  internal_abi_ITab *v38; // r1
  encoding_asn1_taggedEncoder_0 *v39; // r2
  void *v40; // r3
  encoding_asn1_taggedEncoder_0 *v41; // r4
  __int64 v42; // r0
  int v43; // r2
  encoding_asn1_taggedEncoder_0 *v44; // r0
  encoding_asn1_taggedEncoder_0 *v45; // r2
  encoding_asn1_taggedEncoder_0 *v46; // r0
  encoding_asn1_taggedEncoder_0 *v47; // r2
  signed __int32 v48; // r0
  int v49; // r1
  encoding_asn1_taggedEncoder_0 *v50; // r0
  encoding_asn1_taggedEncoder_0 *v51; // r2
  int v52; // r6
  bool v53; // zf
  string v54; // kr48_8
  int v55; // r0
  errors_errorString *p_errors_errorString; // r0
  _BYTE value[52]; // [sp+4h] [bp-E8h] BYREF
  bool isCompound; // [sp+3Bh] [bp-B1h]
  __int32 len; // [sp+3Ch] [bp-B0h]
  int tag; // [sp+40h] [bp-ACh]
  interface__0 v61; // [sp+44h] [bp-A8h]
  int v62; // [sp+4Ch] [bp-A0h]
  int bodyLen; // [sp+50h] [bp-9Ch]
  int v64; // [sp+54h] [bp-98h]
  int v65; // [sp+58h] [bp-94h]
  uint8 *str; // [sp+5Ch] [bp-90h]
  encoding_asn1_taggedEncoder_0 *tt; // [sp+60h] [bp-8Ch]
  encoding_asn1_taggedEncoder_0 *t; // [sp+64h] [bp-88h]
  encoding_asn1_taggedEncoder *p_encoding_asn1_taggedEncoder; // [sp+68h] [bp-84h]
  encoding_asn1_RawValue rv; // [sp+6Ch] [bp-80h] BYREF
  void *v71; // [sp+90h] [bp-5Ch]
  void *data; // [sp+94h] [bp-58h]
  unsigned int v73; // [sp+98h] [bp-54h]
  reflect_Value v74; // [sp+9Ch] [bp-50h]
  string v75; // [sp+A8h] [bp-44h]
  string val; // [sp+B0h] [bp-3Ch]
  string v77; // [sp+B8h] [bp-34h]
  __int64 v78; // [sp+C0h] [bp-2Ch] BYREF
  _BYTE v79[36]; // [sp+C8h] [bp-24h] BYREF
  retval_192434 e; // [sp+114h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( !v.flag )
  {
    *(_DWORD *)value = "asn1: cannot marshal nil value";
    *(_DWORD *)&value[4] = 30;
    memset(&value[8], 0, 12);
    e.e.tab = nullptr;
    e.e.data = nullptr;
    e.err = fmt_Errorf(*(string *)value, *(_slice_interface__0 *)&value[8]);
    return e;
  }

  v6 = v.flag & 0x1F;
  v65 = v6;
  if ( v6 == 20 )
  {
    if ( (v.flag & 0x200) != 0 )
    {
      *(reflect_Type_0 *)&value[12] = reflect_Value_typeSlow(v);
      v7 = *(_QWORD *)&value[12];
    }
    else
    {
      LODWORD(v7) = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
      HIDWORD(v7) = v.typ_;
    }

    *(_DWORD *)&value[4] = (*(int (__gostk **)(_DWORD))(v7 + 112))(HIDWORD(v7));
    if ( !*(_DWORD *)&value[4] )
    {
      *(reflect_Value *)&value[12] = reflect_Value_Elem(v);
      *(_QWORD *)value = *(_QWORD *)&value[12];
      *(_DWORD *)&value[8] = *(_DWORD *)&value[20];
      ((void (*)(void))loc_8F0A4)();
      return encoding_asn1_makeField(*(reflect_Value *)value, *(encoding_asn1_fieldParameters *)&value[12]);
    }

    flag = v.flag;
    v6 = v65;
  }

  ptr = v.ptr;
  v9 = v6 == 23 && *((_DWORD *)v.ptr + 1) == 0;
  if ( v9 && params.omitEmpty )
  {
    goto LABEL_x2500;
  }

  if ( params.optional && params.defaultValue && (unsigned int)(v6 - 2) <= 4 )
  {
    if ( (flag & 0x200) != 0 )
    {
      *(_DWORD *)value = v.typ_;
      *(_DWORD *)&value[4] = v.ptr;
      *(_DWORD *)&value[8] = flag;
      v10 = reflect_Value_typeSlow(*(reflect_Value *)value);
    }
    else
    {
      v10 = (reflect_Type_0)__PAIR64__((unsigned int)v.typ_, &go_itab__ptr_reflect_rtype_comma_reflect_Type);
    }

    *(reflect_Value *)&value[8] = reflect_New(v10);
    *(_DWORD *)value = *(_DWORD *)&value[8];
    *(_QWORD *)&value[4] = *(_QWORD *)&value[12];
    *(reflect_Value *)&value[12] = reflect_Value_Elem(*(reflect_Value *)value);
    v73 = *(_DWORD *)&value[16];
    v74.typ_ = *(_ptr_internal_abi_Type *)&value[12];
    v64 = *(_DWORD *)&value[20];
    v11 = *(_DWORD *)params.defaultValue;
    v12 = *((_DWORD *)params.defaultValue + 1);
    *(_QWORD *)value = *(_QWORD *)&value[12];
    *(_DWORD *)&value[8] = *(_DWORD *)&value[20];
    reflect_Value_SetInt(*(reflect_Value *)value, __SPAIR64__(v12, v11));
    v13 = reflect_valueInterface(v, 1);
    data = v13.data;
    v61.data = v13._type;
    *(_QWORD *)value = __PAIR64__(v73, (unsigned int)v74.typ_);
    *(_DWORD *)&value[8] = *(_DWORD *)&value[20];
    *(interface__0 *)&value[16] = reflect_valueInterface(*(reflect_Value *)value, 1);
    if ( reflect_DeepEqual(v13, *(interface__0 *)&value[16]) )
    {
      goto LABEL_x2500;
    }

    flag = v.flag;
    ptr = v.ptr;
  }

  if ( params.optional && !params.defaultValue )
  {
    *(_DWORD *)value = v.typ_;
    *(_DWORD *)&value[4] = ptr;
    *(_DWORD *)&value[8] = flag;
    v14 = reflect_valueInterface(*(reflect_Value *)value, 1);
    v71 = v14.data;
    v61._type = v14._type;
    if ( (v.flag & 0x200) != 0 )
    {
      v15 = reflect_Value_typeSlow(v);
    }
    else
    {
      v15 = (reflect_Type_0)__PAIR64__((unsigned int)v.typ_, &go_itab__ptr_reflect_rtype_comma_reflect_Type);
    }

    *(reflect_Value *)&value[8] = reflect_Zero(v15);
    *(_DWORD *)value = *(_DWORD *)&value[8];
    *(_QWORD *)&value[4] = *(_QWORD *)&value[12];
    *(interface__0 *)&value[16] = reflect_valueInterface(*(reflect_Value *)value, 1);
    if ( !reflect_DeepEqual(
            (interface__0)__PAIR64__((unsigned int)v71, (unsigned int)v61._type),
            *(interface__0 *)&value[16]) )
    {
      flag = v.flag;
      ptr = v.ptr;
      goto LABEL_x2800;
    }

LABEL_x2500:
    memset(value, 0, 12);
    e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
    e.e.data = runtime_convTslice(*(_slice_uint8 *)value);
    e.err.tab = nullptr;
    e.err.data = nullptr;
    return e;
  }

LABEL_x2800:
  if ( (flag & 0x200) != 0 )
  {
    *(_DWORD *)value = v.typ_;
    *(_DWORD *)&value[4] = ptr;
    *(_DWORD *)&value[8] = flag;
    *(reflect_Type_0 *)&value[12] = reflect_Value_typeSlow(*(reflect_Value *)value);
    ptr = v.ptr;
    v16 = *(_QWORD *)&value[12];
    flag = v.flag;
  }
  else
  {
    v16 = __PAIR64__((unsigned int)v.typ_, &go_itab__ptr_reflect_rtype_comma_reflect_Type);
  }

  if ( (internal_abi_ITab *)v16 == encoding_asn1_rawValueType.tab )
  {
    if ( runtime_ifaceeq((internal_abi_ITab *)v16, (void *)HIDWORD(v16), encoding_asn1_rawValueType.data) )
    {
      *(interface__0 *)&value[16] = reflect_valueInterface(v, 1);
      ((void (__fastcall *)(_DWORD, _BYTE *, _DWORD, _DWORD))loc_8ECAC)(
        0,
        v79,
        *(_DWORD *)&value[20],
        *(_DWORD *)&value[16]);
      if ( v31 != &RTYPE_encoding_asn1_RawValue )
      {
        runtime_panicdottypeE(
          v31,
          (internal_abi_Type *)&RTYPE_encoding_asn1_RawValue,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      v32 = ((int (*)(void))loc_8F08C)();
      ((void (__fastcall *)(int, _BYTE *, encoding_asn1_RawValue *))loc_8F08C)(v32, v79, &rv);
      if ( rv.FullBytes.len )
      {
        e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        e.e.data = runtime_convTslice(rv.FullBytes);
        e.err.tab = nullptr;
        e.err.data = nullptr;
      }
      else
      {
        p_encoding_asn1_taggedEncoder = (encoding_asn1_taggedEncoder *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_asn1_taggedEncoder);
        *(_DWORD *)value = p_encoding_asn1_taggedEncoder;
        *(_DWORD *)&value[4] = 0;
        *(_DWORD *)&value[8] = 8;
        *(_QWORD *)&value[12] = *(_QWORD *)&rv.Class;
        *(_DWORD *)&value[20] = rv.Bytes.len;
        value[24] = rv.IsCompound;
        *(_slice_uint8 *)&value[28] = encoding_asn1_appendTagAndLength(
                                        *(_slice_uint8 *)value,
                                        *(encoding_asn1_tagAndLength *)&value[12]);
        *(_DWORD *)value = *(_DWORD *)&value[28];
        *(_DWORD *)&value[4] = *(_DWORD *)&value[32];
        *(_DWORD *)&value[8] = *(_DWORD *)&value[36];
        *(_DWORD *)&value[12] = runtime_convTslice(*(_slice_uint8 *)value);
        v33 = *(encoding_asn1_taggedEncoder_0 **)&value[12];
        v34 = p_encoding_asn1_taggedEncoder;
        p_encoding_asn1_taggedEncoder->tag.tab = go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v33;
          v2[1] = (encoding_asn1_taggedEncoder_0 *)v34->tag.data;
        }

        v34->tag.data = v33;
        *(_DWORD *)&value[12] = runtime_convTslice(rv.Bytes);
        v35 = *(encoding_asn1_taggedEncoder_0 **)&value[12];
        v36 = p_encoding_asn1_taggedEncoder;
        p_encoding_asn1_taggedEncoder->body.tab = go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v35;
          v2[1] = (encoding_asn1_taggedEncoder_0 *)v36->body.data;
        }

        v36->body.data = v35;
        e.e.tab = (internal_abi_ITab *)go_itab__ptr_encoding_asn1_taggedEncoder_comma_encoding_asn1_encoder;
        e.e.data = v36;
        e.err.tab = nullptr;
        e.err.data = nullptr;
      }

      return e;
    }

    flag = v.flag;
    v17 = (v.flag & 0x200) == 0;
    ptr = v.ptr;
  }
  else
  {
    v17 = (flag & 0x200) == 0;
  }

  if ( v17 )
  {
    v18 = __PAIR64__((unsigned int)v.typ_, &go_itab__ptr_reflect_rtype_comma_reflect_Type);
  }
  else
  {
    *(_DWORD *)value = v.typ_;
    *(_DWORD *)&value[4] = ptr;
    *(_DWORD *)&value[8] = flag;
    v18 = (unsigned __int64)reflect_Value_typeSlow(*(reflect_Value *)value);
  }

  *(retval_18E6D8 *)&value[8] = encoding_asn1_getUniversalType((reflect_Type_0)v18);
  if ( !value[17] )
  {
    v28 = v.flag;
    v29 = (v.flag & 0x200) == 0;
    goto LABEL_x2AD0;
  }

  if ( value[8] )
  {
    v28 = v.flag;
    v29 = (v.flag & 0x200) == 0;

LABEL_x2AD0:
    if ( v29 )
    {
      LODWORD(v30) = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
      HIDWORD(v30) = v.typ_;
    }
    else
    {
      *(_DWORD *)value = v.typ_;
      *(_DWORD *)&value[4] = v.ptr;
      *(_DWORD *)&value[8] = v28;
      *(reflect_Type_0 *)&value[12] = reflect_Value_typeSlow(*(reflect_Value *)value);
      v30 = *(_QWORD *)&value[12];
    }

    v78 = 0;
    if ( (_DWORD)v30 )
    {
      LODWORD(v30) = *(_DWORD *)(v30 + 4);
    }

    v78 = v30;
    *(_DWORD *)value = "unknown Go type: %v";
    *(_DWORD *)&value[4] = 19;
    *(_DWORD *)&value[8] = &v78;
    *(_QWORD *)&value[12] = 4294967297LL;
    v77 = fmt_Sprintf(*(string *)value, *(_slice_interface__0 *)&value[8]);
    e.e.tab = nullptr;
    e.e.data = nullptr;
    e.err.tab = (internal_abi_ITab *)"`]-";
    e.err.data = runtime_convTstring(v77);
    return e;
  }

  if ( params.timeType && *(_DWORD *)&value[12] != 23 )
  {
    val.str = (uint8 *)"explicit time type given to non-time member";
    val.len = 43;
    *(_DWORD *)value = "explicit time type given to non-time member";
    *(_DWORD *)&value[4] = 43;
    e.e.tab = nullptr;
    e.e.data = nullptr;
    e.err.tab = (internal_abi_ITab *)"`]-";
    e.err.data = runtime_convTstring(*(string *)value);
    return e;
  }

  isCompound = value[16];
  stringType = params.stringType;
  if ( params.stringType )
  {
    if ( *(_DWORD *)&value[12] != 19 )
    {
      v75.str = (uint8 *)"explicit string type given to non-string member";
      v75.len = 47;
      *(_DWORD *)value = "explicit string type given to non-string member";
      *(_DWORD *)&value[4] = 47;
      e.e.tab = nullptr;
      e.e.data = nullptr;
      e.err.tab = (internal_abi_ITab *)"`]-";
      e.err.data = runtime_convTstring(*(string *)value);
      return e;
    }

    v20 = params.stringType == 0;
    goto LABEL_x29B8;
  }

  if ( *(_DWORD *)&value[12] == 19 )
  {
    v20 = params.stringType == 0;

LABEL_x29B8:
    if ( v20 )
    {
      v21 = v65;
      if ( v65 == 24 )
      {
        v22 = (string *)v.ptr;
        v23 = *(string *)v.ptr;
      }
      else
      {
        *(string *)&value[12] = reflect_Value_stringNonString(v);
        v23 = *(string *)&value[12];
        v21 = v65;
        v22 = (string *)v.ptr;
      }

      len = v23.len;
      str = v23.str;
      v24 = 0;
      while ( 1 )
      {
        if ( v24 >= v23.len )
        {
          v55 = 19;
          goto LABEL_x3388;
        }

        v52 = v23.str[v24];
        if ( (unsigned int)v52 >= 128 )
        {
          *(retval_7D5F8 *)&value[12] = runtime_decoderune(v23, v24);
          v24 = *(_DWORD *)&value[16];
          v52 = *(_DWORD *)&value[12];
          v21 = v65;
          v22 = (string *)v.ptr;
          v23 = (string)__PAIR64__(len, (unsigned int)str);
        }
        else
        {
          ++v24;
        }

        if ( v52 >= 128 )
        {
          break;
        }

        if ( (unsigned __int8)(v52 - 97) > 25u
          && (unsigned __int8)(v52 - 65) > 25u
          && (unsigned __int8)(v52 - 48) > 9u
          && (unsigned __int8)(v52 - 39) > 2u
          && (unsigned __int8)(v52 - 43) > 4u
          && (unsigned __int8)v52 != 32
          && (unsigned __int8)v52 != 58
          && (unsigned __int8)v52 != 61
          && (unsigned __int8)v52 != 63 )
        {
          v53 = v21 == 24;
          goto LABEL_x32EC;
        }
      }

      v53 = v21 == 24;

LABEL_x32EC:
      if ( v53 )
      {
        v54 = *v22;
      }
      else
      {
        *(_DWORD *)value = v.typ_;
        *(_DWORD *)&value[4] = v22;
        *(_DWORD *)&value[8] = v.flag;
        *(string *)&value[12] = reflect_Value_stringNonString(*(reflect_Value *)value);
        v54 = *(string *)&value[12];
      }

      value[8] = unicode_utf8_ValidString(v54);
      if ( !value[8] )
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 28;
        p_errors_errorString->s.str = (uint8 *)"asn1: string not valid UTF-8";
        e.e.tab = nullptr;
        e.e.data = nullptr;
        e.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        e.err.data = p_errors_errorString;
        return e;
      }

      v55 = 12;

LABEL_x3388:
      stringType = v55;
    }

    v27 = stringType;
    goto LABEL_x2E44;
  }

  if ( *(_DWORD *)&value[12] == 23 )
  {
    if ( params.timeType == 24 )
    {
      goto LABEL_x2AA0;
    }

    *(interface__0 *)&value[16] = reflect_valueInterface(v, 1);
    ((void (__fastcall *)(_DWORD, _BYTE *, _DWORD, _DWORD))loc_8ECBC)(
      0,
      v79,
      *(_DWORD *)&value[20],
      *(_DWORD *)&value[16]);
    if ( v25 != &RTYPE_time_Time )
    {
      runtime_panicdottypeE(v25, (internal_abi_Type *)&RTYPE_time_Time, (internal_abi_Type *)&RTYPE_interface_);
    }

    v26 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v26, v79, value);
    value[20] = encoding_asn1_outsideUTCRange(*(time_Time *)value);
    if ( value[20] )
    {
LABEL_x2AA0:
      v27 = 24;
    }
    else
    {
      v27 = 23;
    }
  }
  else
  {
    v27 = *(_DWORD *)&value[12];
  }

LABEL_x2E44:
  if ( params.set )
  {
    if ( v27 != 16 )
    {
      v74.ptr = "non sequence tagged as set";
      v74.flag = 26;
      *(_DWORD *)value = "non sequence tagged as set";
      *(_DWORD *)&value[4] = 26;
      e.e.tab = nullptr;
      e.e.data = nullptr;
      e.err.tab = (internal_abi_ITab *)"`]-";
      e.err.data = runtime_convTstring(*(string *)value);
      return e;
    }

    v27 = 17;
  }

  tag = v27;
  t = (encoding_asn1_taggedEncoder_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_encoding_asn1_taggedEncoder);
  *(reflect_Value *)value = v;
  ((void (*)(void))loc_8F0A4)();
  *(retval_1911C8 *)&value[36] = encoding_asn1_makeBody(
                                   *(reflect_Value *)value,
                                   *(encoding_asn1_fieldParameters *)&value[12]);
  v37 = *(_DWORD *)&value[36];
  v38 = *(internal_abi_ITab **)&value[44];
  v39 = *(encoding_asn1_taggedEncoder_0 **)&value[40];
  v40 = *(void **)&value[48];
  v41 = t;
  t->body.tab = *(internal_abi_ITab **)&value[36];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v39;
    v2[1] = (encoding_asn1_taggedEncoder_0 *)v41->body.data;
  }

  v41->body.data = v39;
  if ( !v38 )
  {
    *(_DWORD *)&value[4] = (*(int (__gostk **)(encoding_asn1_taggedEncoder_0 *))(v37 + 16))(v39);
    HIDWORD(v42) = *(_DWORD *)&value[4];
    if ( params.tag )
    {
      if ( params.application )
      {
        v43 = 1;
      }

      else if ( params.private )
      {
        v43 = 3;
      }
      else
      {
        v43 = 2;
      }

      if ( params.explicit )
      {
        bodyLen = *(_DWORD *)&value[4];
        v62 = v43;
        *(_DWORD *)value = t;
        *(_DWORD *)&value[4] = 0;
        *(_DWORD *)&value[8] = 8;
        *(_DWORD *)&value[12] = 0;
        *(_DWORD *)&value[16] = tag;
        *(_DWORD *)&value[20] = HIDWORD(v42);
        value[24] = isCompound;
        *(_slice_uint8 *)&value[28] = encoding_asn1_appendTagAndLength(
                                        *(_slice_uint8 *)value,
                                        *(encoding_asn1_tagAndLength *)&value[12]);
        *(_DWORD *)value = *(_DWORD *)&value[28];
        *(_DWORD *)&value[4] = *(_DWORD *)&value[32];
        *(_DWORD *)&value[8] = *(_DWORD *)&value[36];
        *(_DWORD *)&value[12] = runtime_convTslice(*(_slice_uint8 *)value);
        v44 = *(encoding_asn1_taggedEncoder_0 **)&value[12];
        v45 = t;
        t->tag.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v44;
          v2[1] = (encoding_asn1_taggedEncoder_0 *)v45->tag.data;
        }

        v45->tag.data = v44;
        *(_DWORD *)&value[4] = runtime_newobject((internal_abi_Type *)&RTYPE_encoding_asn1_taggedEncoder);
        v46 = *(encoding_asn1_taggedEncoder_0 **)&value[4];
        *(_DWORD *)(*(_DWORD *)&value[4] + 16) = go_itab__ptr_encoding_asn1_taggedEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v47 = t;
          *v2 = t;
        }
        else
        {
          v47 = t;
        }

        tt = v46;
        v46->body.data = v47;
        *(_DWORD *)&value[4] = ((int (__gostk *)(void *))v47->tag.tab[1].Inter)(v47->tag.data);
        v48 = *params.tag;
        v49 = *(_DWORD *)&value[4];
        *(_DWORD *)value = tt;
        *(_DWORD *)&value[4] = 0;
        *(_DWORD *)&value[8] = 8;
        *(_DWORD *)&value[12] = v62;
        *(_DWORD *)&value[16] = v48;
        *(_DWORD *)&value[20] = bodyLen + v49;
        value[24] = 1;
        *(_slice_uint8 *)&value[28] = encoding_asn1_appendTagAndLength(
                                        *(_slice_uint8 *)value,
                                        *(encoding_asn1_tagAndLength *)&value[12]);
        *(_DWORD *)value = *(_DWORD *)&value[28];
        *(_DWORD *)&value[4] = *(_DWORD *)&value[32];
        *(_DWORD *)&value[8] = *(_DWORD *)&value[36];
        *(_DWORD *)&value[12] = runtime_convTslice(*(_slice_uint8 *)value);
        v50 = *(encoding_asn1_taggedEncoder_0 **)&value[12];
        v51 = tt;
        tt->tag.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v50;
          v2[1] = (encoding_asn1_taggedEncoder_0 *)v51->tag.data;
        }

        goto LABEL_x3114;
      }

      LODWORD(v42) = *params.tag;
    }
    else
    {
      v43 = 0;
      LODWORD(v42) = tag;
    }

    *(_DWORD *)value = t;
    *(_DWORD *)&value[4] = 0;
    *(_DWORD *)&value[8] = 8;
    *(_DWORD *)&value[12] = v43;
    *(_QWORD *)&value[16] = v42;
    value[24] = isCompound;
    *(_slice_uint8 *)&value[28] = encoding_asn1_appendTagAndLength(
                                    *(_slice_uint8 *)value,
                                    *(encoding_asn1_tagAndLength *)&value[12]);
    *(_DWORD *)value = *(_DWORD *)&value[28];
    *(_DWORD *)&value[4] = *(_DWORD *)&value[32];
    *(_DWORD *)&value[8] = *(_DWORD *)&value[36];
    *(_DWORD *)&value[12] = runtime_convTslice(*(_slice_uint8 *)value);
    v50 = *(encoding_asn1_taggedEncoder_0 **)&value[12];
    v51 = t;
    t->tag.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v50;
      v2[1] = (encoding_asn1_taggedEncoder_0 *)v51->tag.data;
    }

LABEL_x3114:
    v51->tag.data = v50;
    e.e.tab = (internal_abi_ITab *)go_itab__ptr_encoding_asn1_taggedEncoder_comma_encoding_asn1_encoder;
    e.e.data = v51;
    e.err.tab = nullptr;
    e.err.data = nullptr;
    return e;
  }

  e.e.tab = nullptr;
  e.e.data = nullptr;
  e.err.tab = v38;
  e.err.data = v40;
  return e;
}
