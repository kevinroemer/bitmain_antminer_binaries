// type:.eq.reflect.Method
bool __gostk type__eq_reflect_Method(reflect_Method_0 *p, reflect_Method_0 *q)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r4
  __int32 len; // r4
  uint8 *tab; // [sp+4h] [bp-10h]
  uint8 *taba; // [sp+4h] [bp-10h]
  uint8 *x; // [sp+8h] [bp-Ch]
  void *y; // [sp+Ch] [bp-8h]
  char v11; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->Name.len != q->Name.len )
  {
    return 0;
  }

  if ( q->PkgPath.len != p->PkgPath.len )
  {
    return 0;
  }

  str = q->Name.str;
  tab = p->Name.str;
  y = (void *)p->Name.len;
  runtime_memequal();
  if ( !v11 )
  {
    return 0;
  }

  len = p->PkgPath.len;
  taba = p->PkgPath.str;
  x = q->PkgPath.str;
  runtime_memequal();
  return q->Type.tab == p->Type.tab
      && runtime_ifaceeq(p->Type.tab, p->Type.data, q->Type.data)
      && q->Func.typ_ == p->Func.typ_
      && q->Func.ptr == p->Func.ptr
      && q->Func.flag == p->Func.flag
      && q->Index == p->Index;
}
