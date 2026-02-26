// main.fIList.Swap
void __gostk main_fIList_Swap(main_fIList f, int i, int j)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  void *dst; // [sp+10h] [bp-2Ch]
  _BYTE src[36]; // [sp+18h] [bp-24h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( f.len <= (unsigned int)i )
  {
    runtime_panicIndex();
  }

  ((void (*)(void))loc_8F08C)();
  if ( f.len <= (unsigned int)j )
  {
    runtime_panicIndex();
  }

  dst = (void *)(v5 + 36 * j);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_main_fInfo, &f.array[i], (void *)(v5 + 36 * j));
  }

  ((void (*)(void))loc_8F08C)();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_main_fInfo, dst, src);
  }

  ((void (*)(void))loc_8F08C)();
}
