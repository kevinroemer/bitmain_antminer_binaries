// sync.(*poolDequeue).popTail
retval_999C0 __gostk sync__ptr_poolDequeue_popTail(sync_poolDequeue_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  unsigned __int32 len; // r1
  unsigned int v6; // r0
  sync_eface *v7; // r2
  internal_abi_Type *typ; // r0
  unsafe_Pointer val; // r1
  unsafe_Pointer v10; // r3
  int v11; // r3
  unsigned int x; // [sp+8h] [bp-24h]
  void *y; // [sp+Ch] [bp-20h]
  char v14; // [sp+18h] [bp-14h]
  internal_abi_Type *ptrs_4; // [sp+20h] [bp-Ch]
  unsafe_Pointer v16; // [sp+24h] [bp-8h]
  sync_eface *slot; // [sp+28h] [bp-4h]
  retval_999C0 result; // [sp+34h] [bp+8h]
  interface__0 ptrs_4a; // 0:^20.8

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    v_low = SLOBYTE(d->headTail.v);
    sync_atomic_LoadUint64();
    if ( (void *)x == y )
    {
      result._r0._type = nullptr;
      result._r0.data = nullptr;
      result._r1 = 0;
      return result;
    }

    sync_atomic_CompareAndSwapUint64();
  }
  while ( !v14 );

  len = d->vals.len;
  v6 = x & (len - 1);
  if ( len <= v6 )
  {
    runtime_panicIndexU();
  }

  v7 = &d->vals.array[v6];
  typ = (internal_abi_Type *)v7->typ;
  val = v7->val;
  if ( v7->typ == &unk_2CEE18 )
  {
    slot = v7;
    ptrs_4 = (internal_abi_Type *)v7->typ;
    v16 = v7->val;
    if ( runtime_efaceeq(typ, val, nullptr) )
    {
      v7 = slot;
      typ = nullptr;
      val = nullptr;
    }
    else
    {
      v7 = slot;
      typ = ptrs_4;
      val = v16;
    }
  }

  ptrs_4a._type = typ;
  ptrs_4a.data = val;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = v7->val;
    runtime_gcWriteBarrier1();
    *v1 = v11;
  }

  v7->val = nullptr;
  sync_atomic_StorePointer(&v7->typ, nullptr);
  result._r0 = ptrs_4a;
  result._r1 = 1;
  return result;
}
