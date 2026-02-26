// unique.addUniqueMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }]
unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param3 __gostk unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(
        internal_abi_Type *typ)
{
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ **v1; // r8
  int v2; // r10
  int v3; // r1
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__; // r1
  internal_concurrent_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *v5; // r0
  uintptr *array; // r2
  internal_abi_Type *data; // r1
  void (**v8)(void); // r0
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *v9; // r1
  internal_abi_Type *v10; // r2
  int v11; // r3
  func *v12; // r4
  func *v13; // r1
  int len; // r2
  int v15; // r3
  internal_abi_Type *PtrToThis; // r0
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param26 ht; // [sp+4h] [bp-44h]
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param27 key; // [sp+8h] [bp-40h]
  unique_cloneSeq keya; // [sp+8h] [bp-40h]
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param28 value; // [sp+Ch] [bp-3Ch]
  retval_1ABC48 et; // [sp+14h] [bp-34h]
  runtime_slice have; // [sp+18h] [bp-30h]
  char v23; // [sp+20h] [bp-28h]
  internal_abi_Type *v24; // [sp+28h] [bp-20h]
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *m; // [sp+34h] [bp-14h]
  void (**v26)(void); // [sp+3Ch] [bp-Ch]
  internal_concurrent_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *v27; // [sp+44h] [bp-4h]
  unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param3 typa; // [sp+50h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  ht = (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param26)typ->Size_;
  internal_concurrent_NewHashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__();
  v27 = (internal_concurrent_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)key;
  keya = unique_makeCloneSeq((internal_abi_Type *)typa);
  p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)runtime_newobject((internal_abi_Type *)&RTYPE_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v5 = v27;
    *v1 = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)v27;
    array = keya.stringOffsets.array;
    v1[1] = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)keya.stringOffsets.array;
  }
  else
  {
    v5 = v27;
    array = keya.stringOffsets.array;
  }

  m = p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__;
  p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__->HashTrieMap = v5;
  p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__->cloneSeq.stringOffsets.len = keya.stringOffsets.len;
  p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__->cloneSeq.stringOffsets.cap = keya.stringOffsets.cap;
  p_unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__->cloneSeq.stringOffsets.array = array;
  value._type = (internal_abi_Type *)typa;
  value.data = typ->Equal;
  et = internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore(
         (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param26)unique_uniqueMaps,
         (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___LoadOrStore::_param27)&internal_concurrent__dict_HashTrieMap__ptr_internal_abi_Type_comma_interface__,
         value);
  data = (internal_abi_Type *)et.result.data;
  if ( !v23 )
  {
    v24 = (internal_abi_Type *)et.result.data;
    sync__ptr_Mutex_Lock(&unique_cleanupFuncsMu);
    v8 = (void (**)(void))runtime_newobject((internal_abi_Type *)&stru_2DD1A0);
    *v8 = (void (*)(void))unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v9 = m;
      *v1 = m;
      v10 = typ;
      v1[1] = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)typ;
    }
    else
    {
      v9 = m;
      v10 = typ;
    }

    v8[1] = (void (*)(void))v9;
    v8[2] = (void (*)(void))v10;
    v11 = unique_cleanupFuncs.len + 1;
    v12 = unique_cleanupFuncs.array;
    if ( unique_cleanupFuncs.cap < (unsigned int)(unique_cleanupFuncs.len + 1) )
    {
      v26 = v8;
      have = runtime_growslice(
               unique_cleanupFuncs.array,
               unique_cleanupFuncs.len + 1,
               unique_cleanupFuncs.cap,
               1,
               (internal_abi_Type *)&RTYPE_PTR_func);
      v13 = (func *)have.array;
      len = have.len;
      unique_cleanupFuncs.cap = have.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)v13;
        v1[1] = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)unique_cleanupFuncs.array;
      }

      unique_cleanupFuncs.array = v13;
      v8 = v26;
      v11 = len;
      v12 = v13;
    }

    unique_cleanupFuncs.len = v11;
    v15 = v11 - 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)v8;
      v1[1] = (unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *)v12[v15];
    }

    v12[v15] = v8;
    sync__ptr_Mutex_Unlock(&unique_cleanupFuncsMu);
    data = v24;
  }

  PtrToThis = (internal_abi_Type *)typ->PtrToThis;
  if ( PtrToThis != data )
  {
    runtime_panicdottypeE(data, PtrToThis, (internal_abi_Type *)&RTYPE_interface_);
  }

  return typa;
}
