// sync/atomic.(*Uint32).Store
void __gostk sync_atomic__ptr_Uint32_Store(sync_atomic_Uint32_1 *x, uint32 val)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  v_low = SLOBYTE(x->v);
  sync_atomic_StoreUint32();
}
