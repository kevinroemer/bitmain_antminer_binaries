// runtime.shade
void __gostk runtime_shade(uintptr b)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r3
  char v4; // t1
  retval_85BB0 Object; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  Object = runtime_findObject(b, 0, 0);
  if ( Object.base )
  {
    v3 = *(char **)(*(_DWORD *)(v1 + 24) + 116);
    v4 = *v3;
    runtime_greyobject(Object.base, 0, 0, Object.s, (runtime_gcWork *)(v3 + 2412), Object.objIndex);
  }
}
