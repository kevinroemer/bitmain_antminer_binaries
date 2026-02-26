// reflect.(*rtype).Elem
reflect_Type_0 __gostk reflect__ptr_rtype_Elem(reflect_rtype *t)
{
  int v1; // r10
  int v2; // r1
  int Size_low; // r11
  internal_abi_Type *v4; // r0
  internal_abi_ITab *v5; // r1
  reflect_Type_0 result; // [sp+14h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  Size_low = SLOBYTE(t->t.Size_);
  v4 = reflect_elem(&t->t);
  if ( v4 )
  {
    v5 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v5 = nullptr;
    v4 = nullptr;
  }

  result.tab = v5;
  result.data = v4;
  return result;
}
