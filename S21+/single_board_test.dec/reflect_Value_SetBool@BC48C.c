// reflect.Value.SetBool
void __gostk reflect_Value_SetBool(reflect_Value v, bool x)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  char flag; // r0
  int v6; // r0
  reflect_ValueError *p_reflect_ValueError; // r0
  string f; // [sp+4h] [bp-18h]
  interface__0 fa; // [sp+4h] [bp-18h]
  reflect_Kind v10; // [sp+14h] [bp-8h]
  uint8 *str; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  flag = v.flag;
  if ( (v.flag & 0x60) != 0 || (v.flag & 0x100) == 0 )
  {
    reflect_flag_mustBeAssignableSlow(v.flag);
    flag = v.flag;
  }

  v6 = flag & 0x1F;
  if ( v6 != 1 )
  {
    v10 = v6;
    f = reflect_valueMethodName();
    str = f.str;
    p_reflect_ValueError = (reflect_ValueError *)runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
    p_reflect_ValueError->Method.len = f.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      goto LABEL_x540;
    }

    while ( 1 )
    {
      p_reflect_ValueError->Method.str = str;
      p_reflect_ValueError->Kind = v10;
      fa._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
      fa.data = p_reflect_ValueError;
      runtime_gopanic(fa);

LABEL_x540:
      runtime_gcWriteBarrier1();
      *v2 = str;
    }
  }

  *(_BYTE *)v.ptr = x;
}
