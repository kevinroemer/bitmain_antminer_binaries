// reflect.Value.SetBytes
void __gostk reflect_Value_SetBytes(reflect_Value v, _slice_uint8 x)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  char flag; // r0
  int v6; // r0
  int Size_low; // r11
  internal_abi_Type *v8; // r0
  const internal_abi_ITab *v9; // r1
  uint8 **ptr; // r1
  uint8 *array; // r0
  reflect_ValueError *p_reflect_ValueError; // r0
  interface__0 f; // [sp+4h] [bp-18h]
  string fa; // [sp+4h] [bp-18h]
  interface__0 fb; // [sp+4h] [bp-18h]
  reflect_Kind v16; // [sp+14h] [bp-8h]
  uint8 *str; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( (v.flag & 0x60) != 0 || (v.flag & 0x100) == 0 )
  {
    reflect_flag_mustBeAssignableSlow(v.flag);
    flag = v.flag;
  }

  v6 = flag & 0x1F;
  if ( v6 != 23 )
  {
LABEL_x650:
    v16 = v6;
    fa = reflect_valueMethodName();
    str = fa.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = fa.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x6B0;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v16;
      fb._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      fb.data = p_reflect_ValueError;
      runtime_gopanic(fb);

LABEL_x6B0:
      runtime_gcWriteBarrier1();
      *v2 = str;
    }
  }

  Size_low = SLOBYTE(v.typ_->Size_);
  v8 = reflect_elem(v.typ_);
  if ( v8 )
  {
    v9 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v9 = nullptr;
    v8 = nullptr;
  }

  if ( ((int (__gostk *)(internal_abi_Type *))v9[5].Type)(v8) != 8 )
  {
    f._type = (internal_abi_Type *)&RTYPE_string;
    f.data = &sReflectValueSe_8;
    runtime_gopanic(f);
    goto LABEL_x650;
  }

  ptr = (uint8 **)v.ptr;
  *((_DWORD *)v.ptr + 1) = x.len;
  *((_DWORD *)v.ptr + 2) = x.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    array = x.array;
    *v2 = x.array;
    v2[1] = *ptr;
  }
  else
  {
    array = x.array;
  }

  *ptr = array;
}
