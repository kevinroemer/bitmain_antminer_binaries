// sync.(*poolDequeue).pushHead
bool __gostk sync__ptr_poolDequeue_pushHead(sync_poolDequeue_1 *d, interface__0 val)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v_low; // r11
  unsigned __int32 len; // r1
  unsigned int v7; // r2
  internal_abi_Type *type; // r0
  void *data; // r1
  sync_eface *v10; // r0
  int v11; // [sp+8h] [bp-1Ch]
  int v12; // [sp+Ch] [bp-18h]
  int v13; // [sp+18h] [bp-Ch]
  sync_eface *slot; // [sp+1Ch] [bp-8h]
  sync_eface *array; // [sp+20h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v_low = SLOBYTE(d->headTail.v);
  sync_atomic_LoadUint64();
  len = d->vals.len;
  if ( v12 == v11 + len )
  {
    return 0;
  }

  v7 = v12 & (len - 1);
  if ( len <= v7 )
  {
    runtime_panicIndexU();
  }

  v13 = v12 & (len - 1);
  array = d->vals.array;
  slot = &array[v7];
  sync_atomic_LoadPointer();
  if ( v11 )
  {
    return 0;
  }

  type = val._type;
  if ( val._type )
  {
    data = val.data;
  }
  else
  {
    type = (internal_abi_Type *)&unk_2CEE18;
    data = nullptr;
  }

  array[v13].typ = type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = data;
    v10 = slot;
    v2[1] = slot->val;
  }
  else
  {
    v10 = slot;
  }

  v10->val = data;
  sync_atomic_AddUint64();
  return 1;
}
