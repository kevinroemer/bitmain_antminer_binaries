// internal/concurrent.(*HashTrieMap[go.shape.*internal/abi.Type,go.shape.interface {}]).LoadOrStore.deferwrap1
void __gostk internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_Mutex ***v3; // r1
  sync_Mutex *m; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_Mutex ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &m;
    }
  }

  sync__ptr_Mutex_Unlock(*(sync_Mutex **)(v0 + 4));
}
