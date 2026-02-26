// internal/fmtsort.compare
// local variable allocation has failed, the output may be wrong!
int __gostk internal_fmtsort_compare(reflect_Value aVal, reflect_Value bVal)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r1
  _ptr_internal_abi_Type typ; // r2
  __int64 v6; // r4
  reflect_flag flag; // r0
  reflect_flag v8; // r1
  int v9; // r2
  __int64 v10; // r0
  unsigned int v11; // r2
  __int64 v12; // r2
  unsigned int v14; // r0
  unsigned int v15; // r1
  unsigned int v16; // r2
  unsigned int v17; // r2
  unsigned int v18; // r3
  double v20; // d0
  int v21; // r0
  double v22; // d1
  double v24; // d0
  double v25; // d1
  int v26; // r0
  double v27; // d2
  double v28; // d3
  int v29; // r0
  int v31; // r1
  reflect_Type_0 v32; // r0
  int v33; // r2
  reflect_Type_0 v34; // r0
  int v35; // r2
  int v37; // r1
  int v38; // r0
  int v40; // r1
  string v42; // r0
  reflect_Value v; // [sp+4h] [bp-70h]
  reflect_Value va; // [sp+4h] [bp-70h]
  interface__0 vb; // [sp+4h] [bp-70h]
  reflect_Value vc; // [sp+4h] [bp-70h]
  reflect_Value vd; // [sp+4h] [bp-70h]
  reflect_Value ve; // [sp+4h] [bp-70h]
  reflect_Value vf; // [sp+4h] [bp-70h]
  interface__0 vg; // [sp+4h] [bp-70h]
  interface__0 vh; // [sp+4h] [bp-70h]
  interface__0 vi; // [sp+4h] [bp-70h]
  interface__0 vj; // [sp+4h] [bp-70h]
  string v_4; // [sp+8h] [bp-6Ch]
  string v_4a; // [sp+8h] [bp-6Ch]
  void *v_8; // [sp+Ch] [bp-68h]
  __int64 v57; // [sp+10h] [bp-64h]
  reflect_Value v58; // [sp+10h] [bp-64h]
  reflect_Value v59; // [sp+10h] [bp-64h]
  reflect_Value v60; // [sp+10h] [bp-64h]
  reflect_Value v61; // [sp+10h] [bp-64h]
  reflect_Value v62; // [sp+10h] [bp-64h]
  uintptr v63; // [sp+10h] [bp-64h]
  uintptr v64; // [sp+10h] [bp-64h]
  reflect_Value v65; // [sp+14h] [bp-60h]
  reflect_Value v66; // [sp+14h] [bp-60h]
  reflect_Value v67; // [sp+14h] [bp-60h]
  reflect_Value v68; // [sp+14h] [bp-60h]
  string v69; // [sp+18h] [bp-5Ch]
  retval_FAADC v70; // [sp+1Ch] [bp-58h]
  int v71; // [sp+1Ch] [bp-58h]
  retval_FAADC v72; // [sp+1Ch] [bp-58h]
  int v73; // [sp+1Ch] [bp-58h]
  int v74; // [sp+1Ch] [bp-58h]
  unsigned __int8 a; // [sp+26h] [bp-4Eh]
  int v76; // [sp+28h] [bp-4Ch]
  int v77; // [sp+30h] [bp-44h]
  internal_abi_ITab *v78; // [sp+34h] [bp-40h]
  int v79; // [sp+38h] [bp-3Ch]
  int i; // [sp+3Ch] [bp-38h]
  uintptr v81; // [sp+40h] [bp-34h]
  uintptr v82; // [sp+40h] [bp-34h]
  unsigned int v83; // [sp+44h] [bp-30h]
  reflect_flag v84; // [sp+44h] [bp-30h]
  reflect_flag v85; // [sp+44h] [bp-30h]
  reflect_flag v86; // [sp+44h] [bp-30h]
  reflect_Type_0 v87; // [sp+48h] [bp-2Ch]
  int v88; // [sp+54h] [bp-20h]
  internal_abi_Type *v89; // [sp+58h] [bp-1Ch]
  unsafe_Pointer ptr; // [sp+6Ch] [bp-8h]
  unsafe_Pointer v91; // [sp+6Ch] [bp-8h]
  unsafe_Pointer v92; // [sp+6Ch] [bp-8h]
  internal_abi_Type *v93; // [sp+70h] [bp-4h]
  internal_abi_Type *v94; // [sp+70h] [bp-4h]
  internal_abi_Type *v95; // [sp+70h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !aVal.flag || (aVal.flag & 0x200) != 0 )
  {
    v57 = (__int64)reflect_Value_typeSlow(aVal);
    typ = (_ptr_internal_abi_Type)HIDWORD(v57);
    v4 = (internal_abi_ITab *)v57;
  }
  else
  {
    v4 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
    typ = aVal.typ_;
  }

  v89 = typ;
  v78 = v4;
  if ( !bVal.flag || (bVal.flag & 0x200) != 0 )
  {
    v57 = (__int64)reflect_Value_typeSlow(bVal);
    typ = v89;
    v6 = v57;
    v4 = v78;
  }
  else
  {
    LODWORD(v6) = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
    HIDWORD(v6) = bVal.typ_;
  }

  if ( v4 != (internal_abi_ITab *)v6 )
  {
    return -1;
  }

  LOBYTE(v57) = runtime_ifaceeq(v4, typ, (void *)HIDWORD(v6));
  if ( !(_BYTE)v57 )
  {
    return -1;
  }

  flag = aVal.flag;
  v8 = aVal.flag & 0x1F;
  if ( (aVal.flag & 0x1F) > 17 )
  {
    if ( v8 > 22 )
    {
      if ( v8 == 24 )
      {
        v88 = *(_DWORD *)aVal.ptr;
        v77 = *((_DWORD *)aVal.ptr + 1);
        if ( (bVal.flag & 0x1F) == 24 )
        {
          v37 = *(_DWORD *)bVal.ptr;
          v38 = *((_DWORD *)bVal.ptr + 1);
        }
        else
        {
          v57 = (__int64)reflect_Value_stringNonString(bVal);
        }

        runtime_memequal();
        runtime_memequal();
        if ( (unsigned __int8)v57 != 1 )
        {
          return 0;
        }

        runtime_cmpstring();
        if ( v57 >= 0 )
        {
          return SHIDWORD(v57) > 0;
        }
        else
        {
          return -1;
        }
      }

      if ( v8 == 25 )
      {
        v40 = 0;
        goto LABEL_xA7FC;
      }

      if ( v8 != 26 )
      {
        goto LABEL_xA788;
      }
    }
    else
    {
      if ( v8 == 18 )
      {
        v72 = internal_fmtsort_nilCompare(aVal, bVal);
        if ( v72._r1 )
        {
          return v72._r0;
        }

        v81 = reflect_Value_Pointer(aVal);
        v63 = reflect_Value_Pointer(bVal);
        if ( v63 <= v81 )
        {
          return v63 < v81;
        }
        else
        {
          return -1;
        }
      }

      if ( v8 == 20 )
      {
        v70 = internal_fmtsort_nilCompare(aVal, bVal);
        if ( v70._r1 )
        {
          return v70._r0;
        }

        v58 = reflect_Value_Elem(aVal);
        v32.data = v58.typ_;
        if ( !v58.flag || (v58.flag & 0x200) != 0 )
        {
          v32 = reflect_Value_typeSlow(v58);
        }
        else
        {
          v32.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        }

        if ( v32.tab )
        {
          v32.tab = (internal_abi_ITab *)v32.tab->Type;
        }

        if ( v32.tab )
        {
          v33 = HIBYTE(v32.tab->Fun[0]) & 0x1F;
          if ( (v32.tab->Fun[0] & 0x20000000) == 0 )
          {
            v33 |= 128u;
          }
        }
        else
        {
          v33 = 0;
          v32 = 0;
        }

        v76 = v33;
        v87 = v32;
        v59 = reflect_Value_Elem(bVal);
        v34.data = v59.typ_;
        if ( !v59.flag || (v59.flag & 0x200) != 0 )
        {
          v34 = reflect_Value_typeSlow(v59);
        }
        else
        {
          v34.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        }

        if ( v34.tab )
        {
          v34.tab = (internal_abi_ITab *)v34.tab->Type;
        }

        if ( v34.tab )
        {
          v35 = HIBYTE(v34.tab->Fun[0]) & 0x1F;
          if ( (v34.tab->Fun[0] & 0x20000000) == 0 )
          {
            v35 |= 128u;
          }
        }
        else
        {
          v35 = 0;
          v34 = 0;
        }

        v.typ_ = (_ptr_internal_abi_Type)v87.tab;
        *(_QWORD *)&v.ptr = __PAIR64__(v76, (unsigned int)v87.data);
        v60.typ_ = (_ptr_internal_abi_Type)v34.tab;
        *(_QWORD *)&v60.ptr = __PAIR64__(v35, (unsigned int)v34.data);
        v71 = internal_fmtsort_compare(v, v60);
        if ( v71 )
        {
          return v71;
        }

        v61 = reflect_Value_Elem(aVal);
        v93 = v61.typ_;
        ptr = v61.ptr;
        v84 = v61.flag;
        v62 = reflect_Value_Elem(bVal);
        va.typ_ = v93;
        *(_QWORD *)&va.ptr = __PAIR64__(v84, (unsigned int)ptr);
        return internal_fmtsort_compare(va, v62);
      }

      if ( v8 != 22 )
      {
        goto LABEL_xA788;
      }
    }

    v82 = reflect_Value_Pointer(aVal);
    v64 = reflect_Value_Pointer(bVal);
    if ( v64 <= v82 )
    {
      return v64 < v82;
    }
    else
    {
      return -1;
    }
  }

  if ( v8 <= 12 )
  {
    if ( v8 == 1 )
    {
      v9 = *(unsigned __int8 *)aVal.ptr;
      if ( (bVal.flag & 0x1F) != 1 )
      {
        a = *(_BYTE *)aVal.ptr;
        reflect_Value_panicNotBool(bVal);
        v9 = a;
      }

      if ( v9 ^ *(unsigned __int8 *)bVal.ptr ^ 1 )
      {
        return 0;
      }

      if ( v9 )
      {
        return 1;
      }

      return -1;
    }

    if ( v8 - 2 <= 4 )
    {
      if ( v8 > 3 )
      {
        if ( v8 == 4 )
        {
          v10 = *(__int16 *)aVal.ptr;
        }

        else if ( v8 == 5 )
        {
          v10 = *(int *)aVal.ptr;
        }
        else
        {
          v10 = *(_QWORD *)aVal.ptr;
        }
      }

      else if ( v8 == 2 )
      {
        v10 = *(int *)aVal.ptr;
      }
      else
      {
        v10 = *(char *)aVal.ptr;
      }

      v11 = bVal.flag & 0x1F;
      v83 = v11;
      if ( v11 > 3 )
      {
        switch ( v11 )
        {
          case 4u:
            v12 = *(__int16 *)bVal.ptr;
            goto LABEL_x9E04;

          case 5u:
            v12 = *(int *)bVal.ptr;
            goto LABEL_x9E04;

          case 6u:
            v12 = *(_QWORD *)bVal.ptr;
            goto LABEL_x9E04;
        }
      }
      else
      {
        if ( v11 == 2 )
        {
          v12 = *(int *)bVal.ptr;

LABEL_x9E04:
          if ( SHIDWORD(v10) < SHIDWORD(v12) || (unsigned int)v10 < (unsigned int)v12 && HIDWORD(v10) == HIDWORD(v12) )
          {
            return -1;
          }
          else
          {
            return SHIDWORD(v10) > SHIDWORD(v12)
                || (unsigned int)v10 > (unsigned int)v12 && HIDWORD(v10) == HIDWORD(v12);
          }
        }

        if ( v11 == 3 )
        {
          v12 = *(char *)bVal.ptr;
          goto LABEL_x9E04;
        }
      }

LABEL_xAA70:
      vj.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vj.data + 1) = 17;
      *(_DWORD *)vj.data = "reflect.Value.Int";
      *((_DWORD *)vj.data + 2) = v83;
      vj._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vj);
    }

    if ( v8 >= 7 )
    {
      if ( v8 > 9 )
      {
        if ( v8 == 10 )
        {
          v14 = *(_DWORD *)aVal.ptr;
          v15 = 0;
        }
        else
        {
          v14 = *(_DWORD *)aVal.ptr;
          if ( v8 == 11 )
          {
            v15 = *((_DWORD *)aVal.ptr + 1);
          }
          else
          {
            v15 = 0;
          }
        }
      }

      else if ( v8 == 7 )
      {
        v14 = *(_DWORD *)aVal.ptr;
        v15 = 0;
      }
      else
      {
        if ( v8 == 8 )
        {
          v14 = *(unsigned __int8 *)aVal.ptr;
        }
        else
        {
          v14 = *(unsigned __int16 *)aVal.ptr;
        }

        v15 = 0;
      }

      v16 = bVal.flag & 0x1F;
      v83 = v16;
      if ( v16 > 9 )
      {
        switch ( v16 )
        {
          case 10u:
            v17 = *(_DWORD *)bVal.ptr;
            v18 = 0;
            goto LABEL_x9FA8;

          case 11u:
            v17 = *(_DWORD *)bVal.ptr;
            v18 = *((_DWORD *)bVal.ptr + 1);
            goto LABEL_x9FA8;

          case 12u:
            v17 = *(_DWORD *)bVal.ptr;
            v18 = 0;
            goto LABEL_x9FA8;
        }
      }
      else
      {
        switch ( v16 )
        {
          case 7u:
            v17 = *(_DWORD *)bVal.ptr;
            v18 = 0;

LABEL_x9FA8:
            if ( v15 < v18 || v14 < v17 && v15 == v18 )
            {
              return -1;
            }
            else
            {
              return v15 > v18 || v14 > v17 && v15 == v18;
            }

          case 8u:
            v17 = *(unsigned __int8 *)bVal.ptr;
            v18 = 0;
            goto LABEL_x9FA8;

          case 9u:
            v17 = *(unsigned __int16 *)bVal.ptr;
            v18 = 0;
            goto LABEL_x9FA8;
        }
      }

LABEL_xAA38:
      vi.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
      *((_DWORD *)vi.data + 1) = 18;
      *(_DWORD *)vi.data = "reflect.Value.Uint";
      *((_DWORD *)vi.data + 2) = v83;
      vi._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      runtime_gopanic(vi);
      goto LABEL_xAA70;
    }

LABEL_xA788:
    v_4.str = (uint8 *)((int (__gostk *)(internal_abi_Type *))v78[9].Type)(v89);
    v42 = v_4;
    v_4a.str = (uint8 *)"bad type in compare: ";
    v_4a.len = 21;
    v69 = runtime_concatstring2(nullptr, v_4a, v42);
    v_8 = runtime_convTstring(v69);
    vb._type = (internal_abi_Type *)&RTYPE_string;
    vb.data = v_8;
    runtime_gopanic(vb);
    while ( 1 )
    {
      v40 = i + 1;
      flag = aVal.flag;

LABEL_xA7FC:
      i = v40;
      vc.typ_ = aVal.typ_;
      *(_QWORD *)&vc.ptr = __PAIR64__(flag, (unsigned int)aVal.ptr);
      if ( v40 >= reflect_Value_NumField(vc) )
      {
        break;
      }

      v65 = reflect_Value_Field(aVal, i);
      v94 = v65.typ_;
      v91 = v65.ptr;
      v85 = v65.flag;
      v66 = reflect_Value_Field(bVal, i);
      vd.typ_ = v94;
      *(_QWORD *)&vd.ptr = __PAIR64__(v85, (unsigned int)v91);
      v73 = internal_fmtsort_compare(vd, v66);
      if ( v73 )
      {
        return v73;
      }
    }

    return 0;
  }

  if ( v8 <= 14 )
  {
    if ( v8 == 13 )
    {
      v20 = *(float *)aVal.ptr;
    }
    else
    {
      v20 = *(double *)aVal.ptr;
    }

    v21 = bVal.flag & 0x1F;
    if ( v21 == 13 )
    {
      v22 = *(float *)bVal.ptr;

LABEL_xA0BC:
      if ( v22 <= v20 )
      {
        return v20 > v22;
      }
      else
      {
        return -1;
      }
    }

    if ( v21 == 14 )
    {
      v22 = *(double *)bVal.ptr;
      goto LABEL_xA0BC;
    }

LABEL_xA9FC:
    v83 = v21;
    vh.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    *((_DWORD *)vh.data + 1) = 19;
    *(_DWORD *)vh.data = "reflect.Value.Float";
    *((_DWORD *)vh.data + 2) = v83;
    vh._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
    runtime_gopanic(vh);
    goto LABEL_xAA38;
  }

  if ( v8 - 15 <= 1 )
  {
    if ( v8 == 15 )
    {
      v24 = *(float *)aVal.ptr;
      v25 = *((float *)aVal.ptr + 1);
    }
    else
    {
      v24 = *(double *)aVal.ptr;
      v25 = *((double *)aVal.ptr + 1);
    }

    v26 = bVal.flag & 0x1F;
    if ( v26 == 15 )
    {
      v27 = *(float *)bVal.ptr;
      v28 = *((float *)bVal.ptr + 1);
    }
    else
    {
      if ( v26 != 16 )
      {
        vg.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
        *((_DWORD *)vg.data + 1) = 21;
        *(_DWORD *)vg.data = "reflect.Value.Complex";
        *((_DWORD *)vg.data + 2) = bVal.flag & 0x1F;
        vg._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
        runtime_gopanic(vg);
        goto LABEL_xA9FC;
      }

      v27 = *(double *)bVal.ptr;
      v28 = *((double *)bVal.ptr + 1);
    }

    if ( v27 <= v24 )
    {
      v29 = v24 > v27;
    }
    else
    {
      v29 = -1;
    }

    if ( v29 )
    {
      return v29;
    }

    if ( v28 <= v25 )
    {
      return v25 > v28;
    }
    else
    {
      return -1;
    }
  }

  v31 = 0;
  while ( 1 )
  {
    v79 = v31;
    ve.typ_ = aVal.typ_;
    *(_QWORD *)&ve.ptr = __PAIR64__(flag, (unsigned int)aVal.ptr);
    if ( v31 >= reflect_Value_lenNonSlice(ve) )
    {
      break;
    }

    v67 = reflect_Value_Index(aVal, v79);
    v95 = v67.typ_;
    v92 = v67.ptr;
    v86 = v67.flag;
    v68 = reflect_Value_Index(bVal, v79);
    vf.typ_ = v95;
    *(_QWORD *)&vf.ptr = __PAIR64__(v86, (unsigned int)v92);
    v74 = internal_fmtsort_compare(vf, v68);
    if ( v74 )
    {
      return v74;
    }

    v31 = v79 + 1;
    flag = aVal.flag;
  }

  return 0;
}
