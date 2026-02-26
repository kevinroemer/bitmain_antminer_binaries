// reflect.(*Value).Kind
unsigned int __gostk reflect__ptr_Value_Kind(reflect_Value *v)
{
  int v1; // r10
  int v2; // r1
  reflect_Value ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(reflect_Value ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v == *v3 )
    {
      *v3 = (reflect_Value **)&v4;
    }
  }

  if ( !v )
  {
    runtime_panicwrap();
  }

  return v->flag & 0x1F;
}
