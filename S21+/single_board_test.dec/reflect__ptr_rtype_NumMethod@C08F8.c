// reflect.(*rtype).NumMethod
int __gostk reflect__ptr_rtype_NumMethod(reflect_rtype *t)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (t->t.Kind_ & 0x1F) == 20 )
  {
    return t[1].t.Hash;
  }
  else
  {
    return reflect__ptr_rtype_exportedMethods(t).len;
  }
}
