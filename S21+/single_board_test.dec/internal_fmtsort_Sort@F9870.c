// internal/fmtsort.Sort
internal_fmtsort_SortedMap __gostk internal_fmtsort_Sort(reflect_Value mapValue)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r1
  int v4; // r3
  void *v5; // r0
  internal_fmtsort_KeyValue *v6; // r2
  unsigned int v7; // r0
  int (**v8)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // r1
  int v9; // r5
  internal_fmtsort_KeyValue *v10; // r3
  int len; // r0
  char *array; // r2
  int cap; // r1
  reflect_Value v; // [sp+4h] [bp-A4h]
  int v_4; // [sp+8h] [bp-A0h]
  reflect_Value v_4a; // [sp+8h] [bp-A0h]
  reflect_Value v_4b; // [sp+8h] [bp-A0h]
  void *num; // [sp+10h] [bp-98h]
  runtime_slice v19; // [sp+18h] [bp-90h]
  int n; // [sp+28h] [bp-80h]
  int (**sorted_len)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_); // [sp+2Ch] [bp-7Ch]
  int sorted_lena; // [sp+2Ch] [bp-7Ch]
  unsigned int oldCap; // [sp+30h] [bp-78h]
  int v24; // [sp+34h] [bp-74h]
  reflect_flag flag; // [sp+3Ch] [bp-6Ch]
  internal_fmtsort_KeyValue *oldPtr; // [sp+40h] [bp-68h]
  _ptr_internal_abi_Type typ; // [sp+4Ch] [bp-5Ch]
  unsafe_Pointer ptr; // [sp+50h] [bp-58h]
  _DWORD src[3]; // [sp+54h] [bp-54h] BYREF
  reflect_Value v30; // [sp+60h] [bp-48h]
  reflect_MapIter iter; // [sp+6Ch] [bp-3Ch] BYREF
  internal_fmtsort_SortedMap result; // [sp+B8h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !mapValue.flag || (mapValue.flag & 0x200) != 0 )
  {
    tab = reflect_Value_typeSlow(mapValue).tab;
  }
  else
  {
    tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }

  ((void (*)(void))tab[5].Type)();
  if ( v_4 == 21 )
  {
    if ( (mapValue.flag & 0x1F) == 23 )
    {
      v4 = *((_DWORD *)mapValue.ptr + 1);
    }
    else
    {
      v4 = reflect_Value_lenNonSlice(mapValue);
    }

    n = v4;
    num = runtime_makeslice((internal_abi_Type *)&RTYPE_internal_fmtsort_KeyValue, 0, v4);
    v5 = num;
    if ( (mapValue.flag & 0x1F) != 21 )
    {
      reflect_flag_panicNotMap(mapValue.flag);
      v5 = num;
    }

    ((void (__fastcall *)(_DWORD, reflect_MapIter *, void *))loc_8EC94)(0, &iter, v5);
    iter.m = mapValue;
    v7 = n;
    v8 = nullptr;
    while ( 1 )
    {
      oldPtr = v6;
      sorted_len = v8;
      oldCap = v7;
      if ( !reflect__ptr_MapIter_Next(&iter) )
      {
        break;
      }

      v_4a = reflect__ptr_MapIter_Key(&iter);
      typ = v_4a.typ_;
      ptr = v_4a.ptr;
      flag = v_4a.flag;
      v_4b = reflect__ptr_MapIter_Value(&iter);
      src[0] = typ;
      src[1] = ptr;
      src[2] = flag;
      v30 = v_4b;
      if ( oldCap < (unsigned int)sorted_len + 1 )
      {
        v19 = runtime_growslice(
                oldPtr,
                (int)sorted_len + 1,
                oldCap,
                1,
                (internal_abi_Type *)&RTYPE_internal_fmtsort_KeyValue);
        array = (char *)v19.array;
        len = v19.len;
        cap = v19.cap;
      }
      else
      {
        len = (int)sorted_len + 1;
        array = (char *)oldPtr;
        cap = oldCap;
      }

      sorted_lena = len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v24 = cap;
        runtime_wbMove((internal_abi_Type *)&RTYPE_internal_fmtsort_KeyValue, &array[24 * len - 24], src);
        cap = v24;
      }

      v9 = cap;
      ((void (*)(void))loc_8F0A4)();
      v7 = v9;
      v8 = (int (**)(go_shape_struct__Key_reflect_Value_Value_reflect_Value_, go_shape_struct__Key_reflect_Value_Value_reflect_Value_))sorted_lena;
      v6 = v10;
    }

    v.typ_ = (_ptr_internal_abi_Type)"P]7";
    *(_QWORD *)&v.ptr = __PAIR64__((unsigned int)sorted_len, (unsigned int)oldPtr);
    slices_stableCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__(
      (slices_stableCmpFunc_go_shape_struct__Key_reflect_Value_Value_reflect_Value__::_param2)v,
      oldCap,
      sorted_len);
    result.array = oldPtr;
    result.len = (int)sorted_len;
    result.cap = oldCap;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
