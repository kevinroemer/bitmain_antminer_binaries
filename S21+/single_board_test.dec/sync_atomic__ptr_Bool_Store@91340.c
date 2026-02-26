// sync/atomic.(*Bool).Store
void __gostk sync_atomic__ptr_Bool_Store(sync_atomic_Bool_1 *x, bool val)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11

  v3 = *(_DWORD *)(v2 + 8);
  v_low = SLOBYTE(x->v);
  sync_atomic_StoreUint32();
}
