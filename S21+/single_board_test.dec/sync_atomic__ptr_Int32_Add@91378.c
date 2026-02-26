// sync/atomic.(*Int32).Add
int32 __gostk sync_atomic__ptr_Int32_Add(sync_atomic_Int32_1 *x, int32 delta)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  int32 v5; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v_low = SLOBYTE(x->v);
  sync_atomic_AddInt32();
  return v5;
}
