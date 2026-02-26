// internal/concurrent.NewHashTrieMap[go.shape.*internal/abi.Type,go.shape.interface {}]
internal_concurrent_NewHashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__::_param1 __gostk internal_concurrent_NewHashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__()
{
  internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ **v0; // r8
  int v1; // r10
  int v2; // r1
  internal_concurrent_equalFunc keyEqual; // r0
  internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__; // r1
  internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *v5; // r0
  internal_abi_MapType *v6; // r2
  uintptr (__gostk **Hasher)(unsafe_Pointer, uintptr); // r3
  bool (__gostk **Equal)(unsafe_Pointer, unsafe_Pointer); // r3
  bool (__gostk **v9)(unsafe_Pointer, unsafe_Pointer); // r2
  uintptr v10; // [sp+10h] [bp-14h]
  internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *p_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__; // [sp+14h] [bp-10h]
  internal_abi_MapType *mapType; // [sp+18h] [bp-Ch]
  internal_concurrent_NewHashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__::_param1 result; // [sp+28h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  keyEqual = result->keyEqual;
  if ( (*((_BYTE *)keyEqual + 15) & 0x1F) != 21 )
  {
    keyEqual = nullptr;
  }

  mapType = (internal_abi_MapType *)keyEqual;
  p_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__);
  v10 = math_rand_v2_Uint64();
  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ = (internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = p_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__;
    *v0 = p_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__;
  }
  else
  {
    v5 = p_internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__;
  }

  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->root = v5;
  v6 = mapType;
  Hasher = mapType->Hasher;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)Hasher;
  }

  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->keyHash = Hasher;
  Equal = v6->Key->Equal;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)Equal;
  }

  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->keyEqual = Equal;
  v9 = v6->Elem->Equal;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v0 = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)v9;
  }

  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->valEqual = v9;
  p_internal_concurrent_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->seed = v10;
  return result;
}
