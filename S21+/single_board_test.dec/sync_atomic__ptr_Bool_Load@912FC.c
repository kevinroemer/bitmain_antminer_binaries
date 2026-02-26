// sync/atomic.(*Bool).Load
bool __gostk sync_atomic__ptr_Bool_Load(sync_atomic_Bool_1 *x)
{
  int v1; // r10
  int v2; // r1
  int v_low; // r11
  int v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v_low = SLOBYTE(x->v);
  sync_atomic_LoadUint32();
  return v4 != 0;
}
