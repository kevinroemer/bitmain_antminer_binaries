// sync/atomic.(*Value).Load
interface__0 __gostk sync_atomic__ptr_Value_Load(sync_atomic_Value_1 *v)
{
  int v1; // r10
  int v2; // r1
  int type_low; // r11
  internal_abi_Type *v4; // [sp+8h] [bp-8h]
  interface__0 val; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  type_low = SLOBYTE(v->v._type);
  sync_atomic_LoadPointer();
  if ( !v4 || v4 == (internal_abi_Type *)sync_atomic_firstStoreInProgress )
  {
    val._type = nullptr;
    val.data = nullptr;
  }
  else
  {
    sync_atomic_LoadPointer();
    val._type = v4;
    val.data = v4;
  }

  return val;
}
