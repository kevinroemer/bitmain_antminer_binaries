// internal/concurrent.(*HashTrieMap[go.shape.*internal/abi.Type,go.shape.interface {}]).Load
// local variable allocation has failed, the output may be wrong!
retval_1AC0BC __gostk internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load(
        internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param20 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param21 key)
{
  int v2; // r10
  int v3; // r1
  internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *root; // r2
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param21 v5; // r3
  int v6; // r4
  bool isEntry; // t1
  int Size_low; // r11
  interface__0 e; // [sp+4h] [bp-24h]
  internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3 seed; // [sp+8h] [bp-20h]
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *v11; // [sp+8h] [bp-20h]
  internal_concurrent_equalFunc keyEqual; // [sp+10h] [bp-18h]
  retval_1AC20C v13; // [sp+10h] [bp-18h]
  char v14; // [sp+1Ch] [bp-Ch]
  retval_1AC0BC result; // [sp+34h] [bp+Ch] OVERLAPPED BYREF
  char v16; // [sp+40h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  seed = (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3)ht->seed;
  v11 = (internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *)(*(int (__gostk **)(retval_1AC0BC *))ht->keyHash)(&result);
  root = ht->root;
  v5 = key;
  v6 = 32;
  while ( 1 )
  {
    if ( !v6 )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = (void *)&stru_3762B8;
      runtime_gopanic(e);
    }

    v6 -= 4;
    if ( v6 < 0 )
    {
      runtime_panicshift();
    }

    isEntry = root->node.isEntry;
    Size_low = SLOBYTE(v5->Size_);
    sync_atomic_LoadPointer();
    if ( !v11 )
    {
      break;
    }

    if ( v11->node.isEntry )
    {
      keyEqual = ht->keyEqual;
      v13 = internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup(
              v11,
              (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3)key->Hash,
              (internal_concurrent_equalFunc)result.value._type);
      result.value.data = v13._r0.data;
      *(_DWORD *)&result.ok = *(_DWORD *)&v13._r1;
      v16 = v14;
      return result;
    }

    v5 = key;
    root = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *)v11;
  }

  result.value.data = nullptr;
  *(_DWORD *)&result.ok = 0;
  v16 = 0;
  return result;
}
