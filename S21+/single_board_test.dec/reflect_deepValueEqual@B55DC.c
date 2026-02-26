// reflect.deepValueEqual
// local variable allocation has failed, the output may be wrong!
bool __gostk reflect_deepValueEqual(reflect_Value v1, reflect_Value v2, map_reflect_visit_bool_0 visited)
{
  int v3; // r10
  int v4; // r1
  bool v5; // zf
  reflect_flag flag; // r1
  reflect_Type_0 v7; // r2
  reflect_Type_0 v8; // r4
  void *v9; // r2
  void *v10; // r3
  reflect_Type_0 v11; // r0
  void *typ; // r4
  reflect_flag v13; // r0
  unsigned int v14; // r1
  int v15; // r1
  double v16; // d0
  double v17; // d1
  int v18; // r0
  double v19; // d2
  double v20; // d3
  double v21; // d0
  int v22; // r0
  double v23; // d1
  char v24; // r2
  __int64 v25; // r0
  unsigned int v26; // r2
  __int64 v27; // r2
  int v28; // r0
  int v29; // r1
  unsigned int v30; // r2
  int v31; // r2
  int v32; // r3
  int v33; // r0
  int v34; // r1
  int v35; // r3
  string v36; // kr00_8
  unsigned int v38; // r2
  bool v39; // zf
  _DWORD *v40; // r3
  _BOOL4 v41; // r4
  unsafe_Pointer v42; // r4
  unsafe_Pointer v43; // r5
  int v44; // r4
  int v45; // r2
  const internal_abi_ITab *v46; // r1
  _ptr_internal_abi_Type v47; // r2
  int j; // r0
  int v49; // r1
  unsafe_Pointer v50; // r0
  int v51; // r3
  unsafe_Pointer v52; // r2
  unsigned int v55; // r1
  bool v56; // zf
  _BOOL4 v57; // r0
  unsafe_Pointer v58; // r0
  int v59; // r2
  __int16 v60; // r3
  unsigned int v61; // r4
  bool v62; // zf
  _DWORD *v63; // r4
  _BOOL4 v64; // r5
  unsafe_Pointer v65; // r5
  int v66; // r11
  unsigned int v67; // r0
  bool v68; // zf
  bool v69; // r0
  bool v70; // zf
  _DWORD *v71; // r0
  unsafe_Pointer v72; // r1
  int v73; // r2
  unsafe_Pointer v74; // r2
  unsigned int v75; // r4
  bool v76; // zf
  int v77; // r6
  unsafe_Pointer v78; // r6
  int v79; // r0
  int v80; // r2
  interface__0 v81; // kr10_8
  reflect_flag v83; // r2
  reflect_Value v; // [sp+4h] [bp-C8h]
  reflect_Value va; // [sp+4h] [bp-C8h]
  reflect_Value vb; // [sp+4h] [bp-C8h]
  reflect_Value vc; // [sp+4h] [bp-C8h]
  reflect_Value vd; // [sp+4h] [bp-C8h]
  reflect_Value ve; // [sp+4h] [bp-C8h]
  interface__0 vf; // [sp+4h] [bp-C8h]
  interface__0 vg; // [sp+4h] [bp-C8h]
  interface__0 vh; // [sp+4h] [bp-C8h]
  interface__0 vi; // [sp+4h] [bp-C8h]
  reflect_Value vj; // [sp+4h] [bp-C8h]
  interface__0 vk; // [sp+4h] [bp-C8h]
  reflect_Value vl; // [sp+4h] [bp-C8h]
  interface__0 vm; // [sp+4h] [bp-C8h]
  interface__0 vn; // [sp+4h] [bp-C8h]
  interface__0 vo; // [sp+4h] [bp-C8h]
  interface__0 vp; // [sp+4h] [bp-C8h]
  reflect_Value vq; // [sp+4h] [bp-C8h]
  reflect_Value vr; // [sp+4h] [bp-C8h]
  int v_4; // [sp+8h] [bp-C4h]
  reflect_Value v_4a; // [sp+8h] [bp-C4h]
  reflect_Value v_4b; // [sp+8h] [bp-C4h] OVERLAPPED
  int v_8; // [sp+Ch] [bp-C0h]
  reflect_Type_0 v107; // [sp+10h] [bp-BCh]
  string v108; // [sp+10h] [bp-BCh]
  void *v109; // [sp+10h] [bp-BCh]
  reflect_Value v110; // [sp+10h] [bp-BCh]
  reflect_Value v111; // [sp+10h] [bp-BCh]
  reflect_Value v112; // [sp+10h] [bp-BCh]
  int v113; // [sp+10h] [bp-BCh]
  interface__0 v114; // [sp+14h] [bp-B8h]
  unsigned __int64 v115; // [sp+14h] [bp-B8h]
  reflect_Value v116; // [sp+14h] [bp-B8h]
  reflect_Value v117; // [sp+14h] [bp-B8h]
  reflect_Value v118; // [sp+14h] [bp-B8h]
  reflect_Value v119; // [sp+14h] [bp-B8h]
  reflect_Value v120; // [sp+14h] [bp-B8h]
  reflect_Value v121; // [sp+14h] [bp-B8h]
  reflect_Value v122; // [sp+1Ch] [bp-B0h]
  char v123; // [sp+2Bh] [bp-A1h]
  int v124; // [sp+2Ch] [bp-A0h]
  unsafe_Pointer v125; // [sp+30h] [bp-9Ch]
  internal_abi_ITab *v126; // [sp+34h] [bp-98h]
  internal_abi_ITab *tab; // [sp+38h] [bp-94h]
  int v128; // [sp+40h] [bp-8Ch]
  int n; // [sp+44h] [bp-88h]
  int v130; // [sp+48h] [bp-84h]
  int v131; // [sp+4Ch] [bp-80h]
  int i; // [sp+50h] [bp-7Ch]
  unsigned int v133; // [sp+58h] [bp-74h]
  unsigned int v134; // [sp+58h] [bp-74h]
  reflect_flag v135; // [sp+58h] [bp-74h]
  reflect_flag v136; // [sp+58h] [bp-74h]
  reflect_flag v137; // [sp+58h] [bp-74h]
  reflect_flag v138; // [sp+58h] [bp-74h]
  int v139; // [sp+58h] [bp-74h]
  int v140; // [sp+58h] [bp-74h]
  reflect_flag v141; // [sp+58h] [bp-74h]
  int v142; // [sp+5Ch] [bp-70h]
  void *data; // [sp+68h] [bp-64h]
  void *v144; // [sp+6Ch] [bp-60h]
  void *addr2; // [sp+70h] [bp-5Ch]
  void *addr2a; // [sp+70h] [bp-5Ch]
  internal_abi_Type *v147; // [sp+78h] [bp-54h]
  unsafe_Pointer ptr; // [sp+7Ch] [bp-50h]
  reflect_MapIter v149; // [sp+80h] [bp-4Ch] BYREF
  void *key; // [sp+BCh] [bp-10h] BYREF
  void *v151; // [sp+C0h] [bp-Ch]
  internal_abi_ITab *v152; // [sp+C4h] [bp-8h]
  void *v153; // [sp+C8h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = v1.flag == 0;
  if ( !v1.flag )
  {
    flag = v2.flag;
    return (flag != 0) == !v5;
  }

  flag = v2.flag;
  if ( !v2.flag )
  {
    v5 = v1.flag == 0;
    return (flag != 0) == !v5;
  }

  if ( (v1.flag & 0x200) != 0 )
  {
    v7 = reflect_Value_typeSlow(v1);
    flag = v2.flag;
  }
  else
  {
    v7.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    v7.data = v1.typ_;
  }

  if ( (flag & 0x200) != 0 )
  {
    data = v7.data;
    tab = v7.tab;
    v.typ_ = v2.typ_;
    *(_QWORD *)&v.ptr = __PAIR64__(flag, (unsigned int)v2.ptr);
    v107 = reflect_Value_typeSlow(v);
    v7 = (reflect_Type_0)__PAIR64__((unsigned int)data, (unsigned int)tab);
    v8 = v107;
  }
  else
  {
    v8.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    v8.data = v2.typ_;
  }

  if ( v7.tab != v8.tab || !runtime_ifaceeq(v7.tab, v7.data, v8.data) )
  {
    return 0;
  }

  if ( reflect_deepValueEqual_func1(v1, v2) )
  {
    addr2 = reflect_deepValueEqual_func2(v1);
    v109 = reflect_deepValueEqual_func2(v2);
    v9 = addr2;
    v10 = v109;
    if ( v109 >= addr2 )
    {
      v9 = v109;
      v10 = addr2;
    }

    addr2a = v10;
    v144 = v9;
    if ( (v1.flag & 0x200) != 0 )
    {
      v11 = reflect_Value_typeSlow(v1);
      v9 = v144;
      v10 = addr2a;
      typ = v11.data;
    }
    else
    {
      v11.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      typ = v1.typ_;
    }

    v126 = v11.tab;
    key = v10;
    v151 = v9;
    v152 = v11.tab;
    v153 = typ;
    if ( *(_BYTE *)runtime_mapaccess1(
                     (internal_abi_MapType *)&RTYPE_map_reflect_visit_bool,
                     (runtime_hmap *)visited,
                     &key) )
    {
      return 1;
    }

    key = addr2a;
    v151 = v144;
    v152 = v126;
    v153 = typ;
    v108.str = (uint8 *)runtime_mapassign(
                          (internal_abi_MapType *)&RTYPE_map_reflect_visit_bool,
                          (runtime_hmap *)visited,
                          &key);
    *v108.str = 1;
  }

  v13 = v1.flag;
  v14 = v1.flag & 0x1F;
  if ( v14 <= 17 )
  {
    if ( v14 > 12 )
    {
      if ( v14 > 14 )
      {
        if ( v14 - 15 > 1 )
        {
          v15 = 0;
          while ( 1 )
          {
            i = v15;
            vq.typ_ = v1.typ_;
            *(_QWORD *)&vq.ptr = __PAIR64__(v13, (unsigned int)v1.ptr);
            if ( v15 >= reflect_Value_lenNonSlice(vq) )
            {
              break;
            }

            v120 = reflect_Value_Index(v1, i);
            v147 = v120.typ_;
            ptr = v120.ptr;
            v141 = v120.flag;
            v121 = reflect_Value_Index(v2, i);
            vr.typ_ = v147;
            *(_QWORD *)&vr.ptr = __PAIR64__(v141, (unsigned int)ptr);
            if ( !reflect_deepValueEqual(vr, v121, visited) )
            {
              return 0;
            }

LABEL_x6B84:
            v15 = i + 1;
            v13 = v1.flag;
          }

          return 1;
        }

        if ( v14 == 15 )
        {
          v16 = *(float *)v1.ptr;
          v17 = *((float *)v1.ptr + 1);
        }
        else
        {
          v16 = *(double *)v1.ptr;
          v17 = *((double *)v1.ptr + 1);
        }

        v18 = v2.flag & 0x1F;
        if ( v18 == 15 )
        {
          v19 = *(float *)v2.ptr;
          v20 = *((float *)v2.ptr + 1);
          return v16 == v19 && v17 == v20;
        }

        if ( v18 == 16 )
        {
          v19 = *(double *)v2.ptr;
          v20 = *((double *)v2.ptr + 1);
          return v16 == v19 && v17 == v20;
        }

LABEL_x6B48:
        v140 = v18;
        vp.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)vp.data + 1) = 21;
        *(_DWORD *)vp.data = "reflect.Value.Complex";
        *((_DWORD *)vp.data + 2) = v140;
        vp._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(vp);
        goto LABEL_x6B84;
      }

      if ( v14 == 13 )
      {
        v21 = *(float *)v1.ptr;
      }
      else
      {
        v21 = *(double *)v1.ptr;
      }

      v22 = v2.flag & 0x1F;
      if ( v22 == 13 )
      {
        v23 = *(float *)v2.ptr;
        return v23 == v21;
      }

      if ( v22 == 14 )
      {
        v23 = *(double *)v2.ptr;
        return v23 == v21;
      }

LABEL_x6B0C:
      v139 = v22;
      vo.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vo.data + 1) = 19;
      *(_DWORD *)vo.data = "reflect.Value.Float";
      *((_DWORD *)vo.data + 2) = v139;
      vo._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vo);
      goto LABEL_x6B48;
    }

    if ( v14 == 1 )
    {
      v24 = *(_BYTE *)v1.ptr;
      if ( (v2.flag & 0x1F) != 1 )
      {
        v123 = *(_BYTE *)v1.ptr;
        reflect_Value_panicNotBool(v2);
        v24 = v123;
      }

      return v24 ^ *(_BYTE *)v2.ptr ^ 1;
    }

    if ( v14 - 2 <= 4 )
    {
      if ( v14 > 3 )
      {
        if ( v14 == 4 )
        {
          v25 = *(__int16 *)v1.ptr;
        }

        else if ( v14 == 5 )
        {
          v25 = *(int *)v1.ptr;
        }
        else
        {
          v25 = *(_QWORD *)v1.ptr;
        }
      }

      else if ( v14 == 2 )
      {
        v25 = *(int *)v1.ptr;
      }
      else
      {
        v25 = *(char *)v1.ptr;
      }

      v26 = v2.flag & 0x1F;
      v133 = v26;
      if ( v26 > 3 )
      {
        switch ( v26 )
        {
          case 4u:
            v27 = *(__int16 *)v2.ptr;
            return HIDWORD(v25) == HIDWORD(v27) && (_DWORD)v25 == (_DWORD)v27;

          case 5u:
            v27 = *(int *)v2.ptr;
            return HIDWORD(v25) == HIDWORD(v27) && (_DWORD)v25 == (_DWORD)v27;

          case 6u:
            v27 = *(_QWORD *)v2.ptr;
            return HIDWORD(v25) == HIDWORD(v27) && (_DWORD)v25 == (_DWORD)v27;
        }
      }
      else
      {
        if ( v26 == 2 )
        {
          v27 = *(int *)v2.ptr;
          return HIDWORD(v25) == HIDWORD(v27) && (_DWORD)v25 == (_DWORD)v27;
        }

        if ( v26 == 3 )
        {
          v27 = *(char *)v2.ptr;
          return HIDWORD(v25) == HIDWORD(v27) && (_DWORD)v25 == (_DWORD)v27;
        }
      }

LABEL_x6AD4:
      vn.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vn.data + 1) = 17;
      *(_DWORD *)vn.data = "reflect.Value.Int";
      *((_DWORD *)vn.data + 2) = v133;
      vn._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vn);
      goto LABEL_x6B0C;
    }

    if ( v14 >= 7 )
    {
      if ( v14 > 9 )
      {
        if ( v14 == 10 )
        {
          v28 = *(_DWORD *)v1.ptr;
          v29 = 0;
        }
        else
        {
          v28 = *(_DWORD *)v1.ptr;
          if ( v14 == 11 )
          {
            v29 = *((_DWORD *)v1.ptr + 1);
          }
          else
          {
            v29 = 0;
          }
        }
      }

      else if ( v14 == 7 )
      {
        v28 = *(_DWORD *)v1.ptr;
        v29 = 0;
      }
      else
      {
        if ( v14 == 8 )
        {
          v28 = *(unsigned __int8 *)v1.ptr;
        }
        else
        {
          v28 = *(unsigned __int16 *)v1.ptr;
        }

        v29 = 0;
      }

      v30 = v2.flag & 0x1F;
      v133 = v30;
      if ( v30 > 9 )
      {
        switch ( v30 )
        {
          case 10u:
            v31 = *(_DWORD *)v2.ptr;
            v32 = 0;
            return v28 == v31 && v29 == v32;

          case 11u:
            v31 = *(_DWORD *)v2.ptr;
            v32 = *((_DWORD *)v2.ptr + 1);
            return v28 == v31 && v29 == v32;

          case 12u:
            v31 = *(_DWORD *)v2.ptr;
            v32 = 0;
            return v28 == v31 && v29 == v32;
        }
      }
      else
      {
        switch ( v30 )
        {
          case 7u:
            v31 = *(_DWORD *)v2.ptr;
            v32 = 0;
            return v28 == v31 && v29 == v32;

          case 8u:
            v31 = *(unsigned __int8 *)v2.ptr;
            v32 = 0;
            return v28 == v31 && v29 == v32;

          case 9u:
            v31 = *(unsigned __int16 *)v2.ptr;
            v32 = 0;
            return v28 == v31 && v29 == v32;
        }
      }

      vm.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vm.data + 1) = 18;
      *(_DWORD *)vm.data = "reflect.Value.Uint";
      *((_DWORD *)vm.data + 2) = v133;
      vm._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vm);
      goto LABEL_x6AD4;
    }

LABEL_x661C:
    v81 = reflect_valueInterface(v1, 0);
    v114 = reflect_valueInterface(v2, 0);
    return v81._type == v114._type && runtime_efaceeq(v81._type, v81.data, v114.data);
  }

  if ( v14 <= 21 )
  {
    if ( v14 == 19 )
    {
      if ( (v1.flag & 0x200) != 0 )
      {
        return 0;
      }

      if ( (v1.flag & 0x80) != 0 ? *(unsafe_Pointer *)v1.ptr : v1.ptr )
      {
        return 0;
      }

      v55 = v2.flag & 0x1F;
      v134 = v55;
      if ( v55 > 20 )
      {
        if ( v55 <= 22 )
        {
          v56 = (v2.flag & 0x200) == 0;
          goto LABEL_x61C0;
        }

        if ( v55 != 23 )
        {
          if ( v55 == 26 )
          {
            v56 = (v2.flag & 0x200) == 0;
            goto LABEL_x61C0;
          }

          goto LABEL_x6884;
        }
      }
      else
      {
        if ( v55 - 18 <= 1 )
        {
          v56 = (v2.flag & 0x200) == 0;

LABEL_x61C0:
          if ( !v56 )
          {
            return 0;
          }

          if ( (v2.flag & 0x80) != 0 )
          {
            v58 = *(unsafe_Pointer *)v2.ptr;
          }
          else
          {
            v58 = v2.ptr;
          }

          v57 = v58 != nullptr;
          return !v57;
        }

        if ( v55 != 20 )
        {
LABEL_x6884:
          vi.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
          *((_DWORD *)vi.data + 1) = 19;
          *(_DWORD *)vi.data = "reflect.Value.IsNil";
          *((_DWORD *)vi.data + 2) = v134;
          vi._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
          runtime_gopanic(vi);
          goto LABEL_x68BC;
        }
      }

      v57 = *(_DWORD *)v2.ptr != 0;
      return !v57;
    }

    if ( v14 == 20 )
    {
      v59 = *(_DWORD *)v1.ptr;
      if ( !*(_DWORD *)v1.ptr )
      {
        v60 = v2.flag;
        v63 = v2.ptr;

LABEL_x6348:
        v66 = *(char *)v1.ptr;
        v67 = v60 & 0x1F;
        v134 = v67;
        if ( v67 <= 20 )
        {
          if ( v67 - 18 <= 1 )
          {
            v68 = (v60 & 0x200) == 0;
            goto LABEL_x63C0;
          }

          if ( v67 != 20 )
          {
            goto LABEL_x6814;
          }

LABEL_x6398:
          v69 = *v63 == 0;
          v70 = v59 == 0;
          return v69 ^ v70 ^ 1;
        }

        if ( v67 <= 22 )
        {
          v68 = (v60 & 0x200) == 0;
          goto LABEL_x63C0;
        }

        if ( v67 == 23 )
        {
          goto LABEL_x6398;
        }

        if ( v67 == 26 )
        {
          v68 = (v60 & 0x200) == 0;

LABEL_x63C0:
          if ( v68 )
          {
            if ( (v60 & 0x80) != 0 )
            {
              v71 = (_DWORD *)*v63;
            }
            else
            {
              v71 = v63;
            }

            v69 = v71 == nullptr;
            v70 = v59 == 0;
          }
          else
          {
            v70 = v59 == 0;
            v69 = 0;
          }

          return v69 ^ v70 ^ 1;
        }

LABEL_x6814:
        vg.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)vg.data + 1) = 19;
        *(_DWORD *)vg.data = "reflect.Value.IsNil";
        *((_DWORD *)vg.data + 2) = v134;
        vg._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(vg);
        goto LABEL_x684C;
      }

      v60 = v2.flag;
      v61 = v2.flag & 0x1F;
      v134 = v61;
      if ( v61 > 20 )
      {
        if ( v61 <= 22 )
        {
          v62 = (v2.flag & 0x200) == 0;
          goto LABEL_x6294;
        }

        if ( v61 != 23 )
        {
          if ( v61 != 26 )
          {
LABEL_x684C:
            vh.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
            *((_DWORD *)vh.data + 1) = 19;
            *(_DWORD *)vh.data = "reflect.Value.IsNil";
            *((_DWORD *)vh.data + 2) = v134;
            vh._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
            runtime_gopanic(vh);
            goto LABEL_x6884;
          }

          v62 = (v2.flag & 0x200) == 0;
          goto LABEL_x6294;
        }
      }
      else
      {
        if ( v61 - 18 <= 1 )
        {
          v62 = (v2.flag & 0x200) == 0;

LABEL_x6294:
          if ( !v62 )
          {
            goto LABEL_x62C8;
          }

          v63 = v2.ptr;
          if ( (v2.flag & 0x80) != 0 )
          {
            v65 = *(unsafe_Pointer *)v2.ptr;
          }
          else
          {
            v65 = v2.ptr;
          }

          v64 = v65 != nullptr;

LABEL_x62C0:
          if ( v64 )
          {
            goto LABEL_x62C8;
          }

          goto LABEL_x6348;
        }

        if ( v61 != 20 )
        {
          goto LABEL_x684C;
        }
      }

      v63 = v2.ptr;
      v64 = *(_DWORD *)v2.ptr != 0;
      goto LABEL_x62C0;
    }

    if ( v14 != 21 )
    {
      goto LABEL_x661C;
    }

    if ( (v1.flag & 0x200) != 0 )
    {
      v72 = v1.ptr;
      v73 = 0;
    }
    else
    {
      v72 = v1.ptr;
      if ( (v1.flag & 0x80) != 0 )
      {
        v74 = *(unsafe_Pointer *)v1.ptr;
      }
      else
      {
        v74 = v1.ptr;
      }

      v73 = v74 == nullptr;
    }

    v75 = v2.flag & 0x1F;
    v134 = v75;
    if ( v75 <= 20 )
    {
      if ( v75 - 18 <= 1 )
      {
        v76 = (v2.flag & 0x200) == 0;
        goto LABEL_x64D4;
      }

      if ( v75 != 20 )
      {
LABEL_x67DC:
        vf.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)vf.data + 1) = 19;
        *(_DWORD *)vf.data = "reflect.Value.IsNil";
        *((_DWORD *)vf.data + 2) = v75;
        vf._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(vf);
        goto LABEL_x6814;
      }

LABEL_x64AC:
      v77 = *(_DWORD *)v2.ptr == 0;
      goto LABEL_x6510;
    }

    if ( v75 > 22 )
    {
      if ( v75 == 23 )
      {
        goto LABEL_x64AC;
      }

      if ( v75 != 26 )
      {
        goto LABEL_x67DC;
      }

      v76 = (v2.flag & 0x200) == 0;
    }
    else
    {
      v76 = (v2.flag & 0x200) == 0;
    }

LABEL_x64D4:
    if ( v76 )
    {
      if ( (v2.flag & 0x80) != 0 )
      {
        v78 = *(unsafe_Pointer *)v2.ptr;
      }
      else
      {
        v78 = v2.ptr;
      }

      v77 = v78 == nullptr;
    }
    else
    {
      v77 = 0;
    }

LABEL_x6510:
    if ( v77 != v73 )
    {
      return 0;
    }

    vd.typ_ = v1.typ_;
    *(_QWORD *)&vd.ptr = __PAIR64__(v1.flag, (unsigned int)v72);
    v113 = reflect_Value_lenNonSlice(vd);
    v79 = v113;
    if ( v75 == 23 )
    {
      v80 = *((_DWORD *)v2.ptr + 1);
    }
    else
    {
      v80 = reflect_Value_lenNonSlice(v2);
      v79 = v113;
    }

    if ( v80 != v79 )
    {
      return 0;
    }

    ptr = reflect_Value_UnsafePointer(v1);
    if ( reflect_Value_UnsafePointer(v2) == ptr )
    {
      return 1;
    }

    ((void (__fastcall *)(_DWORD, reflect_MapIter *))loc_8EC94)(0, &v149);
    v149.m = v1;
    while ( reflect__ptr_MapIter_Next(&v149) )
    {
      v_4a = reflect__ptr_MapIter_Value(&v149);
      v136 = v_4a.flag;
      v147 = v_4a.typ_;
      ptr = v_4a.ptr;
      v_4b = reflect__ptr_MapIter_Key(&v149);
      v83 = v_4b.flag;
      v_4b.flag = (reflect_flag)v_4b.typ_;
      v115 = __PAIR64__(v83, (unsigned int)v_4b.ptr);
      v122 = reflect_Value_MapIndex(v2, *(reflect_Value *)&v_4b.flag);
      if ( v136 )
      {
        if ( v122.flag )
        {
          ve.typ_ = v147;
          *(_QWORD *)&ve.ptr = __PAIR64__(v136, (unsigned int)ptr);
          if ( reflect_deepValueEqual(ve, v122, visited) )
          {
            continue;
          }
        }
      }

      return 0;
    }

    return 1;
  }

  if ( v14 <= 23 )
  {
    if ( v14 != 22 )
    {
      v38 = v2.flag & 0x1F;
      if ( v38 <= 20 )
      {
        if ( v38 - 18 <= 1 )
        {
          v39 = (v2.flag & 0x200) == 0;
          goto LABEL_x5DE0;
        }

        if ( v38 != 20 )
        {
LABEL_x6990:
          vk.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
          *((_DWORD *)vk.data + 1) = 19;
          *(_DWORD *)vk.data = "reflect.Value.IsNil";
          *((_DWORD *)vk.data + 2) = v2.flag & 0x1F;
          vk._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
          runtime_gopanic(vk);
          goto LABEL_x69C8;
        }

LABEL_x5DB8:
        v40 = v2.ptr;
        v41 = *(_DWORD *)v2.ptr == 0;
        goto LABEL_x5E34;
      }

      if ( v38 > 22 )
      {
        if ( v38 == 23 )
        {
          goto LABEL_x5DB8;
        }

        if ( v38 != 26 )
        {
          goto LABEL_x6990;
        }

        v39 = (v2.flag & 0x200) == 0;
      }
      else
      {
        v39 = (v2.flag & 0x200) == 0;
      }

LABEL_x5DE0:
      if ( v39 )
      {
        v40 = v2.ptr;
        if ( (v2.flag & 0x80) != 0 )
        {
          v42 = *(unsafe_Pointer *)v2.ptr;
        }
        else
        {
          v42 = v2.ptr;
        }

        v41 = v42 == nullptr;
      }
      else
      {
        v40 = v2.ptr;
        v41 = 0;
      }

LABEL_x5E34:
      v43 = v1.ptr;
      if ( v41 != (*(_DWORD *)v1.ptr == 0) )
      {
        return 0;
      }

      v44 = *((_DWORD *)v1.ptr + 1);
      if ( v38 == 23 )
      {
        v45 = v40[1];
      }
      else
      {
        v128 = *((_DWORD *)v1.ptr + 1);
        va.typ_ = v2.typ_;
        *(_QWORD *)&va.ptr = __PAIR64__(v2.flag, (unsigned int)v40);
        v45 = reflect_Value_lenNonSlice(va);
        v13 = v1.flag;
        v44 = v128;
        v43 = v1.ptr;
      }

      if ( v45 != v44 )
      {
        return 0;
      }

      vb.typ_ = v1.typ_;
      *(_QWORD *)&vb.ptr = __PAIR64__(v13, (unsigned int)v43);
      ptr = reflect_Value_UnsafePointer(vb);
      v110.typ_ = (_ptr_internal_abi_Type)reflect_Value_UnsafePointer(v2);
      if ( v110.typ_ == ptr )
      {
        return 1;
      }

      if ( (v1.flag & 0x200) != 0 )
      {
        *(reflect_Type_0 *)&v110.typ_ = reflect_Value_typeSlow(v1);
        v47 = (_ptr_internal_abi_Type)v110.ptr;
        v46 = (const internal_abi_ITab *)v110.typ_;
      }
      else
      {
        v46 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
        v47 = v1.typ_;
      }

      v_4 = ((int (__gostk *)(_ptr_internal_abi_Type))v46[2].Fun[0])(v47);
      if ( (*(int (__gostk **)(int))(v_4 + 84))(v_8) == 8 )
      {
        if ( v1.typ_ == reflect_bytesType )
        {
          v49 = *(_DWORD *)v1.ptr;
          v50 = *((unsafe_Pointer *)v1.ptr + 1);
        }
        else
        {
          v110 = (reflect_Value)reflect_Value_bytesSlow(v1);
          v50 = v110.ptr;
        }

        if ( v2.typ_ == reflect_bytesType )
        {
          v51 = *(_DWORD *)v2.ptr;
          v52 = *((unsafe_Pointer *)v2.ptr + 1);
        }
        else
        {
          v125 = v50;
          v110 = (reflect_Value)reflect_Value_bytesSlow(v2);
          v52 = v110.ptr;
          v50 = v125;
        }

        if ( v50 != v52 )
        {
          return 0;
        }

        runtime_memequal();
        return (bool)v110.typ_;
      }
      else
      {
        for ( j = 0; j < *((_DWORD *)v1.ptr + 1); j = v131 + 1 )
        {
          v131 = j;
          v116 = reflect_Value_Index(v1, j);
          v147 = v116.typ_;
          ptr = v116.ptr;
          v137 = v116.flag;
          v117 = reflect_Value_Index(v2, v131);
          vj.typ_ = v147;
          *(_QWORD *)&vj.ptr = __PAIR64__(v137, (unsigned int)ptr);
          if ( !reflect_deepValueEqual(vj, v117, visited) )
          {
            return 0;
          }

LABEL_x68BC:
          ;
        }

        return 1;
      }
    }

    ptr = reflect_Value_UnsafePointer(v1);
    if ( reflect_Value_UnsafePointer(v2) == ptr )
    {
      return 1;
    }

LABEL_x62C8:
    v111 = reflect_Value_Elem(v1);
    v147 = v111.typ_;
    ptr = v111.ptr;
    v135 = v111.flag;
    v112 = reflect_Value_Elem(v2);
    vc.typ_ = v147;
    *(_QWORD *)&vc.ptr = __PAIR64__(v135, (unsigned int)ptr);
    return reflect_deepValueEqual(vc, v112, visited);
  }

  if ( v14 == 24 )
  {
    v35 = *((_DWORD *)v1.ptr + 1);
    if ( (v2.flag & 0x1F) == 24 )
    {
      v36 = *(string *)v2.ptr;
    }
    else
    {
      v124 = *((_DWORD *)v1.ptr + 1);
      v142 = *(_DWORD *)v1.ptr;
      v108 = reflect_Value_stringNonString(v2);
      v36 = v108;
      v35 = v124;
    }

    if ( v36.len != v35 )
    {
      return 0;
    }

    runtime_memequal();
    return (bool)v108.str;
  }

  if ( v14 != 25 )
  {
    goto LABEL_x661C;
  }

  v33 = reflect_Value_NumField(v1);
  n = v33;
  v34 = 0;
  while ( v34 < v33 )
  {
    v130 = v34;
    v118 = reflect_Value_Field(v1, v34);
    v147 = v118.typ_;
    ptr = v118.ptr;
    v138 = v118.flag;
    v119 = reflect_Value_Field(v2, v130);
    vl.typ_ = v147;
    *(_QWORD *)&vl.ptr = __PAIR64__(v138, (unsigned int)ptr);
    if ( !reflect_deepValueEqual(vl, v119, visited) )
    {
      return 0;
    }

LABEL_x69C8:
    v34 = v130 + 1;
    v33 = n;
  }

  return 1;
}
