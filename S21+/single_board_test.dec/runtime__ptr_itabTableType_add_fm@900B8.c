// runtime.(*itabTableType).add-fm
void __gostk runtime__ptr_itabTableType_add_fm(internal_abi_ITab *m)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  runtime_itabTableType ***v4; // r1
  runtime_itabTableType *v5; // [sp+4h] [bp-8h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(runtime_itabTableType ****)(v2 + 16);
  if ( v4 )
  {
    if ( &m == (internal_abi_ITab **)*v4 )
    {
      *v4 = &v5;
    }
  }

  runtime__ptr_itabTableType_add(*(runtime_itabTableType **)(v1 + 4), m);
}
