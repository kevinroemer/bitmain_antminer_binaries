// unique.init
void __gostk unique_init()
{
  internal_concurrent_HashTrieMap__ptr_internal_abi_Type_comma_interface___0 **v0; // r8
  int v1; // r10
  int v2; // r1
  internal_concurrent_HashTrieMap__ptr_internal_abi_Type_comma_interface___0 *v3; // r1
  internal_concurrent_HashTrieMap__ptr_internal_abi_Type_comma_interface___0 *v4; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_concurrent_NewHashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__();
  v3 = v4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = unique_uniqueMaps;
  }

  unique_uniqueMaps = v3;
}
