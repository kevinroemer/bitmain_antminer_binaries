// encoding/asn1.makeBody
retval_1911C8 __gostk encoding_asn1_makeBody(reflect_Value value, encoding_asn1_fieldParameters params)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  reflect_flag flag; // r0
  internal_abi_ITab *v6; // r1
  void *typ; // r2
  unsigned int v8; // r1
  int v9; // r0
  int k; // r2
  int v11; // r0
  int m; // r2
  int v13; // r0
  int v14; // r0
  const internal_abi_ITab *v15; // r1
  signed __int32 len; // r2
  int v17; // r3
  const internal_abi_ITab *v18; // r1
  _ptr_internal_abi_Type v19; // r2
  void (*v20)(void); // r0
  void (*v21)(void); // r0
  int v22; // r3
  unsafe_Pointer v23; // r0
  int j; // r1
  int v25; // r1
  int v26; // r2
  int v27; // r0
  uint64 v28; // r0
  int v29; // r1
  int v30; // r3
  void *v31; // r0
  internal_abi_ITab *v32; // r1
  internal_abi_ITab *v33; // r2
  void *v34; // r3
  int v35; // r0
  signed __int32 v36; // r2
  signed __int32 v37; // r3
  signed __int32 v38; // r0
  internal_abi_Type *v39; // r3
  int v40; // r0
  unsafe_Pointer ptr; // r1
  int v42; // r2
  _DWORD *v43; // r3
  internal_abi_ITab *v44; // r4
  int v45; // r5
  void *v46; // r6
  void (*Hash)(void); // r0
  int (*Inter)(void); // r2
  int v49; // r0
  int v50; // r0
  void (*v51)(void); // r1
  int (*v52)(void); // r1
  int v53; // r0
  int v54; // r0
  int v55; // r0
  internal_abi_Type *v56; // r2
  uint8 **v57; // r3
  int v58; // r1
  int v59; // r1
  unsafe_Pointer v60; // r0
  int v61; // r1
  uint8 *v62; // r0
  uint8 *v63; // r1
  uint8 *v64; // r2
  uint8 *v65; // r1
  uint8 *v66; // r2
  uint8 *array; // r0
  internal_abi_ITab *v68; // r1
  int v69; // r2
  void *v70; // r3
  int v71; // r4
  unsafe_Pointer v72; // r5
  char *v73; // r0
  void *v74; // r0
  internal_abi_ITab *v75; // r1
  internal_abi_ITab *v76; // r2
  void *v77; // r3
  char v78; // r3
  void *v79; // r0
  internal_abi_ITab *v80; // r1
  internal_abi_ITab *v81; // r2
  void *v82; // r3
  _BYTE v[52]; // [sp+4h] [bp-12Ch] BYREF
  uint8 *v84; // [sp+40h] [bp-F0h]
  const internal_abi_ITab *v85; // [sp+44h] [bp-ECh]
  internal_abi_ITab *v86; // [sp+48h] [bp-E8h]
  uint8 *v87; // [sp+4Ch] [bp-E4h]
  int startingField; // [sp+50h] [bp-E0h]
  int m_len; // [sp+54h] [bp-DCh]
  int n; // [sp+58h] [bp-D8h]
  int m_len_0; // [sp+5Ch] [bp-D4h]
  int v92; // [sp+60h] [bp-D0h]
  int v93; // [sp+64h] [bp-CCh]
  int i; // [sp+68h] [bp-C8h]
  int v95; // [sp+6Ch] [bp-C4h]
  int v96; // [sp+70h] [bp-C0h]
  _slice_uint8 val; // [sp+74h] [bp-BCh]
  time_Time t; // [sp+80h] [bp-B0h] BYREF
  char *v99; // [sp+B4h] [bp-7Ch]
  int v100; // [sp+B8h] [bp-78h]
  reflect_Value v101; // [sp+BCh] [bp-74h]
  int v102; // [sp+C8h] [bp-68h]
  string v103; // [sp+CCh] [bp-64h]
  string v104; // [sp+D4h] [bp-5Ch]
  string v105; // [sp+DCh] [bp-54h]
  string v106; // [sp+E4h] [bp-4Ch]
  encoding_asn1_fieldParameters fp; // [sp+ECh] [bp-44h] BYREF
  reflect_StructTag tag; // [sp+104h] [bp-2Ch]
  encoding_asn1_bitStringEncoder v109; // [sp+120h] [bp-10h] BYREF
  retval_1911C8 e; // [sp+158h] [bp+28h]

  v4 = *(_DWORD *)(v3 + 8);
  flag = value.flag;
  if ( !value.flag || (value.flag & 0x200) != 0 )
  {
    *(reflect_Type_0 *)&v[12] = reflect_Value_typeSlow(value);
    typ = *(void **)&v[16];
    v6 = *(internal_abi_ITab **)&v[12];
    flag = value.flag;
  }
  else
  {
    v6 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    typ = value.typ_;
  }

  v86 = v6;
  val.cap = (signed __int32)typ;
  if ( v6 == encoding_asn1_flagType.tab )
  {
    v[12] = runtime_ifaceeq(v6, typ, encoding_asn1_flagType.data);
    if ( v[12] )
    {
      memset(v, 0, 12);
      e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
      e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
      e.err.tab = nullptr;
      e.err.data = nullptr;
      return e;
    }

    flag = value.flag;
    v6 = v86;
    typ = (void *)val.cap;
  }

  if ( v6 == encoding_asn1_timeType.tab )
  {
    v[12] = runtime_ifaceeq(v6, typ, encoding_asn1_timeType.data);
    if ( v[12] )
    {
      *(interface__0 *)&v[16] = reflect_valueInterface(value, 1);
      ((void (__fastcall *)(_DWORD, encoding_asn1_fieldParameters *, _DWORD, _DWORD))loc_8ECBC)(
        0,
        &fp,
        *(_DWORD *)&v[20],
        *(_DWORD *)&v[16]);
      if ( v39 != &RTYPE_time_Time )
      {
        runtime_panicdottypeE(v39, (internal_abi_Type *)&RTYPE_time_Time, (internal_abi_Type *)&RTYPE_interface_);
      }

      v40 = ((int (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(int, encoding_asn1_fieldParameters *, time_Time *))loc_8F0AC)(v40, &fp, &t);
      if ( params.timeType == 24 || (((void (*)(void))loc_8F0AC)(), encoding_asn1_outsideUTCRange(*(time_Time *)v)) )
      {
        ((void (*)(void))loc_8F0AC)();
        return encoding_asn1_makeGeneralizedTime(*(time_Time *)v);
      }
      else
      {
        ((void (*)(void))loc_8F0AC)();
        return encoding_asn1_makeUTCTime(*(time_Time *)v);
      }
    }

    flag = value.flag;
    v6 = v86;
    typ = (void *)val.cap;
  }

  if ( v6 == encoding_asn1_bitStringType.tab )
  {
    v[12] = runtime_ifaceeq(v6, typ, encoding_asn1_bitStringType.data);
    if ( v[12] )
    {
      *(interface__0 *)&v[16] = reflect_valueInterface(value, 1);
      if ( *(const internal_abi_Type **)&v[16] != &RTYPE_encoding_asn1_BitString )
      {
        runtime_panicdottypeE(
          *(internal_abi_Type **)&v[16],
          (internal_abi_Type *)&RTYPE_encoding_asn1_BitString,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      v36 = *(_DWORD *)(*(_DWORD *)&v[20] + 4);
      v37 = *(_DWORD *)(*(_DWORD *)&v[20] + 8);
      v38 = *(_DWORD *)(*(_DWORD *)&v[20] + 12);
      v109.Bytes.array = **(uint8 ***)&v[20];
      v109.Bytes.len = v36;
      v109.Bytes.cap = v37;
      v109.BitLength = v38;
      e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bitStringEncoder_comma_encoding_asn1_encoder;
      e.e.data = runtime_convT((internal_abi_Type *)&RTYPE_encoding_asn1_bitStringEncoder, &v109);
      e.err.tab = nullptr;
      e.err.data = nullptr;
      return e;
    }

    flag = value.flag;
    v6 = v86;
    typ = (void *)val.cap;
  }

  if ( v6 == encoding_asn1_objectIdentifierType.tab )
  {
    v[12] = runtime_ifaceeq(v6, typ, encoding_asn1_objectIdentifierType.data);
    if ( v[12] )
    {
      *(interface__0 *)&v[16] = reflect_valueInterface(value, 1);
      if ( *(const internal_abi_Type **)&v[16] != &RTYPE_encoding_asn1_ObjectIdentifier )
      {
        runtime_panicdottypeE(
          *(internal_abi_Type **)&v[16],
          (internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      v29 = *(_DWORD *)(*(_DWORD *)&v[20] + 4);
      if ( v29 >= 2 && (v30 = ***(_DWORD ***)&v[20], v30 <= 2) && (v30 >= 2 || *(int *)(**(_DWORD **)&v[20] + 4) < 40) )
      {
        v35 = *(_DWORD *)(*(_DWORD *)&v[20] + 8);
        *(_DWORD *)v = **(_DWORD **)&v[20];
        *(_DWORD *)&v[4] = v29;
        *(_DWORD *)&v[8] = v35;
        *(_DWORD *)&v[12] = runtime_convTslice(*(_slice_uint8 *)v);
        v32 = (internal_abi_ITab *)go_itab_encoding_asn1_oidEncoder_comma_encoding_asn1_encoder;
        v33 = nullptr;
        v34 = *(void **)&v[12];
        v31 = nullptr;
      }
      else
      {
        v106.str = (uint8 *)"invalid object identifier";
        v106.len = 25;
        *(_DWORD *)v = "invalid object identifier";
        *(_DWORD *)&v[4] = 25;
        v31 = runtime_convTstring(*(string *)v);
        v32 = nullptr;
        v33 = (internal_abi_ITab *)"`]-";
        v34 = nullptr;
      }

      e.e.tab = v32;
      e.e.data = v34;
      e.err.tab = v33;
      e.err.data = v31;
      return e;
    }

    flag = value.flag;
    v6 = v86;
    typ = (void *)val.cap;
  }

  if ( v6 == encoding_asn1_bigIntType.tab )
  {
    v[12] = runtime_ifaceeq(v6, typ, encoding_asn1_bigIntType.data);
    if ( v[12] )
    {
      *(interface__0 *)&v[16] = reflect_valueInterface(value, 1);
      if ( *(const internal_abi_Type **)&v[16] != &RTYPE__ptr_math_big_Int )
      {
        runtime_panicdottypeE(
          *(internal_abi_Type **)&v[16],
          (internal_abi_Type *)&RTYPE__ptr_math_big_Int,
          (internal_abi_Type *)&RTYPE_interface_);
      }

      return encoding_asn1_makeBigInt(*(math_big_Int **)&v[20]);
    }

    flag = value.flag;
  }

  v8 = flag & 0x1F;
  if ( v8 <= 6 )
  {
    if ( v8 == 1 )
    {
      if ( *(_BYTE *)value.ptr )
      {
        e.e = encoding_asn1_byteFFEncoder;
      }
      else
      {
        e.e = encoding_asn1_byte00Encoder;
      }

      e.err.tab = nullptr;
      e.err.data = nullptr;
      return e;
    }

    if ( v8 >= 2 )
    {
      if ( v8 > 3 )
      {
        if ( v8 == 4 )
        {
          v28 = *(__int16 *)value.ptr;
        }

        else if ( v8 == 5 )
        {
          v28 = *(int *)value.ptr;
        }
        else
        {
          v28 = *(_QWORD *)value.ptr;
        }
      }

      else if ( v8 == 2 )
      {
        v28 = *(int *)value.ptr;
      }
      else
      {
        v28 = *(char *)value.ptr;
      }

      e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_int64Encoder_comma_encoding_asn1_encoder;
      e.e.data = runtime_convT64(v28);
      e.err.tab = nullptr;
      e.err.data = nullptr;
      return e;
    }

    goto LABEL_x1790;
  }

  if ( v8 == 23 )
  {
    if ( (flag & 0x200) != 0 )
    {
      *(_DWORD *)v = value.typ_;
      *(_DWORD *)&v[4] = value.ptr;
      *(_DWORD *)&v[8] = flag;
      *(reflect_Type_0 *)&v[12] = reflect_Value_typeSlow(*(reflect_Value *)v);
      v19 = *(_ptr_internal_abi_Type *)&v[16];
      v18 = *(const internal_abi_ITab **)&v[12];
    }
    else
    {
      v18 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
      v19 = value.typ_;
    }

    v20 = (void (*)(void))v18[2].Fun[0];
    *(_DWORD *)v = v19;
    v20();
    v21 = *(void (**)(void))(*(_DWORD *)&v[4] + 84);
    *(_DWORD *)v = *(_DWORD *)&v[8];
    v21();
    if ( *(_DWORD *)&v[4] == 8 )
    {
      if ( value.typ_ == reflect_bytesType )
      {
        v25 = *(_DWORD *)value.ptr;
        v26 = *((_DWORD *)value.ptr + 1);
        v27 = *((_DWORD *)value.ptr + 2);
      }
      else
      {
        *(_slice_uint8 *)&v[12] = reflect_Value_bytesSlow(value);
        v25 = *(_DWORD *)&v[12];
        v26 = *(_DWORD *)&v[16];
        v27 = *(_DWORD *)&v[20];
      }

      *(_DWORD *)v = v25;
      *(_DWORD *)&v[4] = v26;
      *(_DWORD *)&v[8] = v27;
      e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
      e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
      e.err.tab = nullptr;
      e.err.data = nullptr;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, encoding_asn1_fieldParameters *))loc_8ECB8)(0, &fp);
      v22 = *((_DWORD *)value.ptr + 1);
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          *(reflect_Value *)&v[16] = reflect_Value_Index(value, 0);
          *(_DWORD *)v = *(_DWORD *)&v[16];
          *(_DWORD *)&v[4] = *(_DWORD *)&v[20];
          *(_DWORD *)&v[8] = *(_DWORD *)&v[24];
          ((void (*)(void))loc_8F0A4)();
          return encoding_asn1_makeField(*(reflect_Value *)v, *(encoding_asn1_fieldParameters *)&v[12]);
        }
        else
        {
          m_len_0 = *((_DWORD *)value.ptr + 1);
          *(_DWORD *)&v[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_encoding_asn1_encoder, v22, v22);
          v23 = *(unsafe_Pointer *)&v[12];
          v101.ptr = *(unsafe_Pointer *)&v[12];
          for ( j = 0; j < m_len_0; j = v42 + 1 )
          {
            v92 = j;
            *(reflect_Value *)&v[16] = reflect_Value_Index(value, j);
            *(_DWORD *)v = *(_DWORD *)&v[16];
            *(_DWORD *)&v[4] = *(_DWORD *)&v[20];
            *(_DWORD *)&v[8] = *(_DWORD *)&v[24];
            ((void (*)(void))loc_8F0A4)();
            *(retval_192434 *)&v[36] = encoding_asn1_makeField(
                                         *(reflect_Value *)v,
                                         *(encoding_asn1_fieldParameters *)&v[12]);
            ptr = v101.ptr;
            v42 = v92;
            v43 = (char *)v101.ptr + 8 * v92;
            v44 = *(internal_abi_ITab **)&v[44];
            v45 = *(_DWORD *)&v[40];
            v46 = *(void **)&v[48];
            *v43 = *(_DWORD *)&v[36];
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = v45;
              v2[1] = v43[1];
            }

            v43[1] = v45;
            if ( v44 )
            {
              e.e.tab = nullptr;
              e.e.data = nullptr;
              e.err.tab = v44;
              e.err.data = v46;
              return e;
            }

            v23 = ptr;
          }

          *(_DWORD *)v = v23;
          *(_DWORD *)&v[4] = m_len_0;
          *(_DWORD *)&v[8] = m_len_0;
          if ( params.set )
          {
            e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_setEncoder_comma_encoding_asn1_encoder;
          }
          else
          {
            e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_multiEncoder_comma_encoding_asn1_encoder;
          }

          e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
          e.err.tab = nullptr;
          e.err.data = nullptr;
        }
      }
      else
      {
        memset(v, 0, 12);
        e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
        e.err.tab = nullptr;
        e.err.data = nullptr;
      }
    }

    return e;
  }

  if ( v8 == 24 )
  {
    switch ( params.stringType )
    {
      case 18:
        v9 = *((_DWORD *)value.ptr + 1);
        for ( k = 0; k < v9; ++k )
        {
          v78 = *(_BYTE *)(*(_DWORD *)value.ptr + k);
          if ( (unsigned __int8)(v78 - 48) > 9u && v78 != 32 )
          {
            v103.str = (uint8 *)"NumericString contains invalid character";
            v103.len = 40;
            *(_DWORD *)v = "NumericString contains invalid character";
            *(_DWORD *)&v[4] = 40;
            v79 = runtime_convTstring(*(string *)v);
            v80 = nullptr;
            v81 = (internal_abi_ITab *)"`]-";
            v82 = nullptr;
            goto LABEL_x23FC;
          }
        }

        *(_DWORD *)v = *(_DWORD *)value.ptr;
        *(_DWORD *)&v[4] = v9;
        *(_DWORD *)&v[8] = runtime_convTstring(*(string *)v);
        v80 = (internal_abi_ITab *)go_itab_encoding_asn1_stringEncoder_comma_encoding_asn1_encoder;
        v81 = nullptr;
        v82 = *(void **)&v[8];
        v79 = nullptr;

LABEL_x23FC:
        e.e.tab = v80;
        e.e.data = v82;
        e.err.tab = v81;
        e.err.data = v79;
        break;

      case 19:
        v14 = *((_DWORD *)value.ptr + 1);
        *(_DWORD *)v = *(_DWORD *)value.ptr;
        *(_DWORD *)&v[4] = v14;
        return encoding_asn1_makePrintableString(*(string *)v);

      case 22:
        v11 = *((_DWORD *)value.ptr + 1);
        for ( m = 0; m < v11; ++m )
        {
          if ( *(unsigned __int8 *)(*(_DWORD *)value.ptr + m) > 127u )
          {
            v104.str = (uint8 *)"IA5String contains invalid character";
            v104.len = 36;
            *(_DWORD *)v = "IA5String contains invalid character";
            *(_DWORD *)&v[4] = 36;
            v74 = runtime_convTstring(*(string *)v);
            v75 = nullptr;
            v76 = (internal_abi_ITab *)"`]-";
            v77 = nullptr;
            goto LABEL_x2368;
          }
        }

        *(_DWORD *)v = *(_DWORD *)value.ptr;
        *(_DWORD *)&v[4] = v11;
        *(_DWORD *)&v[8] = runtime_convTstring(*(string *)v);
        v75 = (internal_abi_ITab *)go_itab_encoding_asn1_stringEncoder_comma_encoding_asn1_encoder;
        v76 = nullptr;
        v77 = *(void **)&v[8];
        v74 = nullptr;

LABEL_x2368:
        e.e.tab = v75;
        e.e.data = v77;
        e.err.tab = v76;
        e.err.data = v74;
        break;

      default:
        v13 = *((_DWORD *)value.ptr + 1);
        *(_DWORD *)v = *(_DWORD *)value.ptr;
        *(_DWORD *)&v[4] = v13;
        e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_stringEncoder_comma_encoding_asn1_encoder;
        e.e.data = runtime_convTstring(*(string *)v);
        e.err.tab = nullptr;
        e.err.data = nullptr;
        break;
    }

    return e;
  }

  if ( v8 != 25 )
  {
LABEL_x1790:
    v101.flag = (reflect_flag)"unknown Go type";
    v102 = 15;
    *(_DWORD *)v = "unknown Go type";
    *(_DWORD *)&v[4] = 15;
    e.e.tab = nullptr;
    e.e.data = nullptr;
    e.err.tab = (internal_abi_ITab *)"`]-";
    e.err.data = runtime_convTstring(*(string *)v);
    return e;
  }

  if ( (flag & 0x200) != 0 )
  {
    *(_DWORD *)v = value.typ_;
    *(_DWORD *)&v[4] = value.ptr;
    *(_DWORD *)&v[8] = flag;
    *(reflect_Type_0 *)&v[12] = reflect_Value_typeSlow(*(reflect_Value *)v);
    len = *(_DWORD *)&v[16];
    v15 = *(const internal_abi_ITab **)&v[12];
  }
  else
  {
    v15 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
    len = (signed __int32)value.typ_;
  }

  v85 = v15;
  val.len = len;
  v17 = 0;
  while ( 1 )
  {
    i = v17;
    Hash = (void (*)(void))v15[6].Hash;
    *(_DWORD *)v = len;
    Hash();
    if ( i >= *(int *)&v[4] )
    {
      break;
    }

    Inter = (int (*)(void))v85[3].Inter;
    *(_DWORD *)v = val.len;
    *(_DWORD *)&v[4] = i;
    v49 = Inter();
    v50 = ((int (__fastcall *)(int, _BYTE *, encoding_asn1_fieldParameters *))loc_8F06C)(v49, &v[8], &fp);
    ((void (__fastcall *)(int, encoding_asn1_fieldParameters *, time_Time *))loc_8F06C)(v50, &fp, &t);
    if ( HIDWORD(t.ext) )
    {
      v105.str = (uint8 *)"struct contains unexported fields";
      v105.len = 33;
      *(_DWORD *)v = "struct contains unexported fields";
      *(_DWORD *)&v[4] = 33;
      e.e.tab = nullptr;
      e.e.data = nullptr;
      e.err.tab = (internal_abi_ITab *)"`]-";
      e.err.data = runtime_convTstring(*(string *)v);
      return e;
    }

    v17 = i + 1;
    v15 = v85;
    len = val.len;
  }

  v51 = (void (*)(void))v85[6].Hash;
  *(_DWORD *)v = val.len;
  v51();
  if ( !*(_DWORD *)&v[4] )
  {
    goto LABEL_x1FC8;
  }

  n = *(_DWORD *)&v[4];
  v52 = (int (*)(void))v85[3].Inter;
  *(_DWORD *)v = val.len;
  *(_DWORD *)&v[4] = 0;
  v53 = v52();
  ((void (__fastcall *)(int, _BYTE *, encoding_asn1_fieldParameters *))loc_8F06C)(v53, &v[8], &fp);
  if ( encoding_asn1_rawContentsType.tab == (internal_abi_ITab *)fp.timeType )
  {
    v[12] = runtime_ifaceeq((internal_abi_ITab *)fp.timeType, *(void **)&fp.set, encoding_asn1_rawContentsType.data);
    if ( v[12] )
    {
      *(reflect_Value *)&v[16] = reflect_Value_Field(value, 0);
      v55 = *(_DWORD *)&v[24];
      v56 = *(internal_abi_Type **)&v[16];
      v57 = *(uint8 ***)&v[20];
      if ( (v[24] & 0x1F) == 23 )
      {
        v58 = *(_DWORD *)(*(_DWORD *)&v[20] + 4);
      }
      else
      {
        v96 = *(_DWORD *)&v[24];
        v101.typ_ = *(_ptr_internal_abi_Type *)&v[16];
        v101.ptr = *(unsafe_Pointer *)&v[20];
        *(_DWORD *)v = *(_DWORD *)&v[16];
        *(_DWORD *)&v[4] = *(_DWORD *)&v[20];
        *(_DWORD *)&v[8] = *(_DWORD *)&v[24];
        *(_DWORD *)&v[12] = reflect_Value_lenNonSlice(*(reflect_Value *)v);
        v58 = *(_DWORD *)&v[12];
        v55 = v96;
        v56 = v101.typ_;
        v57 = (uint8 **)v101.ptr;
      }

      if ( v58 > 0 )
      {
        if ( reflect_bytesType == v56 )
        {
          v62 = *v57;
          v63 = v57[1];
          v64 = v57[2];
        }
        else
        {
          *(_DWORD *)v = v56;
          *(_DWORD *)&v[4] = v57;
          *(_DWORD *)&v[8] = v55;
          *(_slice_uint8 *)&v[12] = reflect_Value_bytesSlow(*(reflect_Value *)v);
          v62 = *(uint8 **)&v[12];
          v63 = *(uint8 **)&v[16];
          v64 = *(uint8 **)&v[20];
        }

        val.array = v62;
        v84 = v63;
        v87 = v64;
        *(_DWORD *)v = v62;
        *(_DWORD *)&v[4] = v63;
        *(_DWORD *)&v[8] = v64;
        *(retval_18ADA0 *)&v[16] = encoding_asn1_parseTagAndLength(*(_slice_uint8 *)v, 0);
        if ( *(_DWORD *)&v[36] )
        {
          v65 = v84;
          v66 = v87;
          array = val.array;
        }
        else
        {
          if ( (unsigned int)v84 < *(_DWORD *)&v[32] )
          {
            runtime_panicSliceB();
          }

          v66 = &v87[-*(_DWORD *)&v[32]];
          v65 = &v84[-*(_DWORD *)&v[32]];
          array = &val.array[*(_DWORD *)&v[32] & ((*(_DWORD *)&v[32] - (int)v87) >> 31)];
        }

        *(_DWORD *)v = array;
        *(_DWORD *)&v[4] = v65;
        *(_DWORD *)&v[8] = v66;
        e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
        e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
        e.err.tab = nullptr;
        e.err.data = nullptr;
        return e;
      }

      v54 = 1;
    }
    else
    {
      v54 = 0;
    }
  }
  else
  {
    v54 = 0;
  }

  v59 = n - v54;
  if ( n == v54 )
  {
LABEL_x1FC8:
    memset(v, 0, 12);
    e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_bytesEncoder_comma_encoding_asn1_encoder;
    e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
    e.err.tab = nullptr;
    e.err.data = nullptr;
    return e;
  }

  startingField = v54;
  if ( v59 == 1 )
  {
    *(reflect_Value *)&v[16] = reflect_Value_Field(value, v54);
    v101.typ_ = *(_ptr_internal_abi_Type *)&v[16];
    v101.ptr = *(unsafe_Pointer *)&v[20];
    v96 = *(_DWORD *)&v[24];
    *(_DWORD *)&v[8] = ((int (__gostk *)(signed __int32, int))v85[3].Inter)(val.len, startingField);
    ((void (*)(void))loc_8F06C)();
    *(retval_B7638 *)&v[16] = reflect_StructTag_Lookup(tag, (string)(*(unsigned int *)"\x7F\x8C0" | 0x400000000LL));
    *(encoding_asn1_fieldParameters *)&v[8] = encoding_asn1_parseFieldParameters(*(string *)&v[16]);
    ((void (*)(void))loc_8F0A4)();
    *(_DWORD *)v = v101.typ_;
    *(_DWORD *)&v[4] = v101.ptr;
    *(_DWORD *)&v[8] = v96;
    ((void (*)(void))loc_8F0A4)();
    return encoding_asn1_makeField(*(reflect_Value *)v, *(encoding_asn1_fieldParameters *)&v[12]);
  }
  else
  {
    m_len = n - v54;
    *(_DWORD *)&v[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_encoding_asn1_encoder, v59, v59);
    v60 = *(unsafe_Pointer *)&v[12];
    v101.ptr = *(unsafe_Pointer *)&v[12];
    v61 = 0;
    while ( v61 < m_len )
    {
      v93 = v61;
      v95 = v61 + startingField;
      *(reflect_Value *)&v[16] = reflect_Value_Field(value, v61 + startingField);
      v101.typ_ = *(_ptr_internal_abi_Type *)&v[16];
      v100 = *(_DWORD *)&v[20];
      v96 = *(_DWORD *)&v[24];
      *(_DWORD *)&v[8] = ((int (__gostk *)(signed __int32, int))v85[3].Inter)(val.len, v95);
      ((void (*)(void))loc_8F06C)();
      v99 = (char *)v101.ptr + 8 * v93;
      *(retval_B7638 *)&v[16] = reflect_StructTag_Lookup(tag, (string)(*(unsigned int *)"\x7F\x8C0" | 0x400000000LL));
      *(encoding_asn1_fieldParameters *)&v[8] = encoding_asn1_parseFieldParameters(*(string *)&v[16]);
      ((void (*)(void))loc_8F0A4)();
      *(_DWORD *)v = v101.typ_;
      *(_DWORD *)&v[4] = v100;
      *(_DWORD *)&v[8] = v96;
      ((void (*)(void))loc_8F0A4)();
      *(retval_192434 *)&v[36] = encoding_asn1_makeField(*(reflect_Value *)v, *(encoding_asn1_fieldParameters *)&v[12]);
      v68 = *(internal_abi_ITab **)&v[44];
      v69 = *(_DWORD *)&v[40];
      v70 = *(void **)&v[48];
      v71 = v93;
      v72 = v101.ptr;
      *((_DWORD *)v101.ptr + 2 * v93) = *(_DWORD *)&v[36];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v69;
        v73 = v99;
        v2[1] = *((_DWORD *)v99 + 1);
      }
      else
      {
        v73 = v99;
      }

      *((_DWORD *)v73 + 1) = v69;
      if ( v68 )
      {
        e.e.tab = nullptr;
        e.e.data = nullptr;
        e.err.tab = v68;
        e.err.data = v70;
        return e;
      }

      v61 = v71 + 1;
      v60 = v72;
    }

    *(_DWORD *)v = v60;
    *(_DWORD *)&v[4] = m_len;
    *(_DWORD *)&v[8] = m_len;
    e.e.tab = (internal_abi_ITab *)go_itab_encoding_asn1_multiEncoder_comma_encoding_asn1_encoder;
    e.e.data = runtime_convTslice(*(_slice_uint8 *)v);
    e.err.tab = nullptr;
    e.err.data = nullptr;
  }

  return e;
}
