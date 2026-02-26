// main.(*fIList).Swap
void __gostk main__ptr_fIList_Swap(main_fIList *f, int i, int j)
{
  int v3; // r10
  int v4; // r1
  internal_abi_Type ***v5; // r1
  unsigned __int32 len; // r1
  unsigned int v7; // r4
  int v8; // r3
  internal_abi_Type *typ; // [sp+4h] [bp-38h] BYREF
  _BYTE src[36]; // [sp+10h] [bp-2Ch] BYREF
  void *v11; // [sp+34h] [bp-8h]
  void *dst; // [sp+38h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(internal_abi_Type ****)(v3 + 16);
  if ( v5 )
  {
    if ( &f == (main_fIList **)*v5 )
    {
      *v5 = &typ;
    }
  }

  if ( !f )
  {
    runtime_panicwrap();
  }

  len = f->len;
  if ( i >= len )
  {
    runtime_panicIndex();
  }

  dst = &f->array[i];
  v7 = len;
  ((void (*)(void))loc_8F08C)();
  if ( j >= v7 )
  {
    runtime_panicIndex();
  }

  v11 = (void *)(v8 + 36 * j);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_main_fInfo, dst, (void *)(v8 + 36 * j));
  }

  ((void (*)(void))loc_8F08C)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_main_fInfo, v11, src);
  }

  ((void (*)(void))loc_8F08C)();
}
