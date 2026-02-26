// internal/concurrent.(*HashTrieMap[go.shape.*internal/abi.Type,go.shape.interface {}]).LoadOrStore
// local variable allocation has failed, the output may be wrong!
retval_1ABC48 __gostk internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore(
        internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param26 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param27 key,
        internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param28 value)
{
  internal_abi_Type **v3; // r8
  int v4; // r10
  int v5; // r1
  internal_concurrent_equalFunc v6; // r0
  sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 *v7; // r1
  internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *root; // r3
  int parent; // r4
  internal_concurrent_equalFunc keyEqual; // r5
  int v11; // r5
  _BOOL4 v12; // r11
  char v; // t1
  int v14; // r11
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *v15; // r0
  int v16; // r1
  bool isEntry; // t1
  int Size_low; // r11
  unsigned int v19; // r5
  internal_concurrent_equalFunc v20; // r5
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *v21; // r0
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__; // r0
  internal_abi_Type *v23; // r1
  internal_abi_Type *v24; // r2
  interface__0 m; // [sp+4h] [bp-54h]
  interface__0 ma; // [sp+4h] [bp-54h]
  internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3 seed; // [sp+8h] [bp-50h]
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *v28; // [sp+8h] [bp-50h]
  internal_concurrent_equalFunc equal; // [sp+Ch] [bp-4Ch]
  retval_1AC20C newHash; // [sp+10h] [bp-48h]
  retval_1AC20C newHasha; // [sp+10h] [bp-48h]
  char v32; // [sp+1Ch] [bp-3Ch]
  void *v33; // [sp+20h] [bp-38h]
  uint hash; // [sp+2Ch] [bp-2Ch]
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param31 slot; // [sp+30h] [bp-28h]
  int v36; // [sp+34h] [bp-24h]
  internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *v37; // [sp+38h] [bp-20h]
  internal_abi_Type *type; // [sp+3Ch] [bp-1Ch]
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param30 i; // [sp+40h] [bp-18h]
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param33 oldEntry; // [sp+44h] [bp-14h]
  sync_Mutex *p_mu; // [sp+48h] [bp-10h]
  _DWORD v42[2]; // [sp+4Ch] [bp-Ch] BYREF
  void (**v43)(void); // [sp+54h] [bp-4h]
  retval_1ABC48 value_data; // [sp+6Ch] [bp+14h] OVERLAPPED
  char v45; // [sp+78h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  v43 = nullptr;
  value_data.result.data = nullptr;
  *(_DWORD *)&value_data.loaded = 0;
  v45 = 0;
  seed = (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3)ht->seed;
  v28 = (internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *)(*(int (__gostk **)(internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param28 *))ht->keyHash)(&value);
  v6 = equal;
  hash = (uint)equal;
  v7 = nullptr;
  while ( 2 )
  {
    root = ht->root;
    parent = 32;
    while ( 1 )
    {
      i = root;
      if ( !parent )
      {
        v11 = 0;
        goto LABEL_xBD44;
      }

      isEntry = root->node.isEntry;
      Size_low = SLOBYTE(key->Size_);
      v19 = (unsigned int)v6 >> (parent - 4);
      if ( (unsigned int)(parent - 4) >= 256 )
      {
        LOBYTE(v19) = 0;
      }

      v36 = (int)&root->children[v19 & 0xF];
      sync_atomic_LoadPointer();
      if ( !v28 )
      {
        root = i;
        v11 = 1;
        v7 = (sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 *)v36;
        parent -= 4;
        goto LABEL_xBD44;
      }

      if ( v28->node.isEntry )
      {
        break;
      }

      parent -= 4;
      root = (internal_concurrent_indirect_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___0 *)v28;
      v7 = (sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 *)v36;
      v6 = (internal_concurrent_equalFunc)hash;
    }

    keyEqual = ht->keyEqual;
    newHash = internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup(
                v28,
                (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3)key->GCData,
                (internal_concurrent_equalFunc)value._type);
    if ( v32 )
    {
      value_data.result.data = newHash._r0.data;
      *(_DWORD *)&value_data.loaded = *(_DWORD *)&newHash._r1;
      v45 = 1;
      return value_data;
    }

    root = i;
    v11 = 1;
    v7 = (sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 *)v36;
    parent -= 4;

LABEL_xBD44:
    if ( !v11 )
    {
      goto LABEL_xC020;
    }

    slot = v7;
    v12 = root->node.isEntry;
    p_mu = &root->mu;
    sync__ptr_Mutex_Lock(&root->mu);
    v = (char)slot->v;
    v14 = SLOBYTE(key->Size_);
    sync_atomic_LoadPointer();
    v15 = v28;
    oldEntry = v28;
    if ( !v28 || v28->node.isEntry )
    {
      LOBYTE(v28) = sync_atomic__ptr_Bool_Load(&i->dead);
      v16 = (unsigned __int8)v28 ^ 1;
      v15 = oldEntry;
    }
    else
    {
      v16 = 0;
    }

    if ( !v16 )
    {
      sync__ptr_Mutex_Unlock(p_mu);
      v6 = (internal_concurrent_equalFunc)hash;
      v7 = slot;
      continue;
    }

    break;
  }

  v42[0] = internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore_deferwrap1;
  v42[1] = p_mu;
  v43 = (void (**)(void))v42;
  if ( v15 )
  {
    v15->node.isEntry;
    if ( v15->node.isEntry )
    {
      v20 = ht->keyEqual;
      newHasha = internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup(
                   v15,
                   (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3)key->GCData,
                   (internal_concurrent_equalFunc)value._type);
      if ( v32 )
      {
        value_data.result.data = newHasha._r0.data;
        *(_DWORD *)&value_data.loaded = *(_DWORD *)&newHasha._r1;
        v45 = 1;
        (*v43)();
        return value_data;
      }

      v21 = oldEntry;
      goto LABEL_xBF08;
    }

    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = "Y&1";
    runtime_gopanic(m);

LABEL_xC020:
    ma._type = (internal_abi_Type *)&RTYPE_string;
    ma.data = (void *)&stru_3762B8;
    runtime_gopanic(ma);
    runtime_deferreturn();
    return value_data;
  }

  v21 = nullptr;

LABEL_xBF08:
  v37 = v21;
  type = value._type;
  p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ = (internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__);
  p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->node.isEntry = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v23 = type;
    *v3 = type;
    v24 = value_data.result._type;
    v3[1] = value_data.result._type;
  }
  else
  {
    v23 = type;
    v24 = value_data.result._type;
  }

  p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->key = v23;
  p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->value.type = value.data;
  p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__->value.data = v24;
  if ( v37 )
  {
    internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___expand(
      ht,
      (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___expand::_param36)key->PtrToThis,
      v37,
      (uintptr)p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__,
      hash,
      (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___expand::_param37)parent);
    sync_atomic_StorePointer(&slot->v, v33);
  }
  else
  {
    sync_atomic_StorePointer(
      &slot->v,
      p_internal_concurrent_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface__);
  }

  value_data.result.data = value.data;
  *(_DWORD *)&value_data.loaded = value_data.result._type;
  v45 = 0;
  (*v43)();
  return value_data;
}
