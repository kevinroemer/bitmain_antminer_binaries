// sync.(*poolDequeue).popHead
retval_99850 __gostk sync__ptr_poolDequeue_popHead(sync_poolDequeue_1 *d)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  unsigned __int32 len; // r1
  unsigned int v6; // r0
  sync_eface *array; // r1
  sync_eface *v8; // r2
  internal_abi_Type *typ; // r3
  unsafe_Pointer val; // r4
  unsafe_Pointer v11; // r5
  void *x; // [sp+8h] [bp-2Ch]
  void *y; // [sp+Ch] [bp-28h]
  char v14; // [sp+18h] [bp-1Ch]
  internal_abi_Type *v15; // [sp+1Ch] [bp-18h]
  unsigned int v16; // [sp+24h] [bp-10h]
  unsafe_Pointer v17; // [sp+28h] [bp-Ch]
  sync_eface *slot; // [sp+2Ch] [bp-8h]
  sync_eface *v19; // [sp+30h] [bp-4h]
  retval_99850 result; // [sp+3Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    v_low = SLOBYTE(d->headTail.v);
    sync_atomic_LoadUint64();
    if ( x == y )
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
  v6 = ((unsigned __int32)y - 1) & (len - 1);
  if ( len <= v6 )
  {
    runtime_panicIndexU();
  }

  array = d->vals.array;
  v8 = &array[v6];
  typ = (internal_abi_Type *)v8->typ;
  val = v8->val;
  if ( v8->typ == &unk_2CEE18 )
  {
    v16 = v6;
    slot = &array[v6];
    v19 = d->vals.array;
    v15 = (internal_abi_Type *)slot->typ;
    v17 = v8->val;
    if ( runtime_efaceeq(typ, val, nullptr) )
    {
      v6 = v16;
      array = v19;
      v8 = slot;
      typ = nullptr;
      val = nullptr;
    }
    else
    {
      v6 = v16;
      array = v19;
      v8 = slot;
      typ = v15;
    }
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v11 = array[v6].typ;
    runtime_gcWriteBarrier2();
    *v1 = v11;
    v1[1] = v8->val;
  }

  array[v6].typ = nullptr;
  v8->val = nullptr;
  result._r0._type = typ;
  result._r0.data = val;
  result._r1 = 1;
  return result;
}
