// reflect.(*ChanDir).String
string __gostk reflect__ptr_ChanDir_String(int *d)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &d == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !d )
  {
    runtime_panicwrap();
  }

  return reflect_ChanDir_String(*d);
}
