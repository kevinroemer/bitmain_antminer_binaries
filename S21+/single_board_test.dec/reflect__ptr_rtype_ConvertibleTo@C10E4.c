// reflect.(*rtype).ConvertibleTo
bool __gostk reflect__ptr_rtype_ConvertibleTo(reflect_rtype *t, reflect_Type_0 u)
{
  int v2; // r10
  int v3; // r1
  int Size_low; // r11
  interface__0 dst; // [sp+4h] [bp-Ch]
  internal_abi_Type *src; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !u.tab )
  {
    dst._type = (internal_abi_Type *)&RTYPE_string;
    dst.data = &sReflectNilType_1;
    runtime_gopanic(dst);
  }

  src = (internal_abi_Type *)((int (__gostk *)(void *))u.tab[9].Hash)(u.data);
  Size_low = SLOBYTE(t->t.Size_);
  return reflect_convertOp(src, &t->t) != nullptr;
}
