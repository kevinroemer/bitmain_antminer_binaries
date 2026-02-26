// unique.Make[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }]
unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param7 __gostk unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(
        unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param6 value)
{
  int v1; // r10
  int v2; // r1
  unsigned __int64 v3; // kr00_8
  int v4; // r0
  internal_abi_Type *v5; // r3
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load::_param20 *v6; // r2
  int v7; // r3
  char str; // r4
  __int32 len; // r6
  void *v10; // r1
  __int64 v11; // r2
  internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param20 hta; // [sp+4h] [bp-58h]
  char ht; // [sp+4h] [bp-58h]
  __int128 key; // [sp+8h] [bp-54h]
  retval_1B0A08 u; // [sp+18h] [bp-44h]
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param11 toInsertWeak; // [sp+28h] [bp-34h] BYREF
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param10 toInsert; // [sp+2Ch] [bp-30h] BYREF
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param11 wp; // [sp+30h] [bp-2Ch]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param41 *v19; // [sp+34h] [bp-28h]
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param10 v20; // [sp+38h] [bp-24h]
  _DWORD v21[2]; // [sp+3Ch] [bp-20h] BYREF
  char v22; // [sp+44h] [bp-18h]
  __int32 v23; // [sp+48h] [bp-14h]
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *v24; // [sp+4Ch] [bp-10h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load::_param20 *v25; // [sp+50h] [bp-Ch]
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param11 *p_toInsertWeak; // [sp+54h] [bp-8h]
  int v27; // [sp+58h] [bp-4h]
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param7 result; // [sp+6Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  hta = **(internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param20 **)&value.isV6;
  internal_abi_TypeFor_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__();
  *(retval_1AC0BC *)((char *)&key + 4) = internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load(
                                           (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param20)unique_uniqueMaps,
                                           (internal_concurrent__ptr_HashTrieMap_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___Load::_param21)&internal_concurrent__dict_HashTrieMap__ptr_internal_abi_Type_comma_interface__);
  v3 = *((_QWORD *)&key + 1);
  if ( LOBYTE(u.result.u) )
  {
    v4 = *(_DWORD *)&value.isV6;
  }
  else
  {
    sync__ptr_Once_Do(&unique_setupMake, (func)&off_3237C0);
    unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(*(internal_abi_Type **)(*(_DWORD *)&value.isV6 + 4));
    v4 = *(_DWORD *)&value.isV6;
    v3 = __PAIR64__(DWORD1(key), *(_DWORD *)(*(_DWORD *)&value.isV6 + 32));
  }

  v5 = *(internal_abi_Type **)(v4 + 36);
  if ( v5 != (internal_abi_Type *)v3 )
  {
    runtime_panicdottypeE((internal_abi_Type *)v3, v5, (internal_abi_Type *)&RTYPE_interface_);
  }

  v19 = (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param41 *)HIDWORD(v3);
  toInsert = nullptr;
  toInsertWeak.u = nullptr;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v21);
  v21[0] = unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1;
  v21[1] = &toInsert;
  str = (char)value.zoneV6.str;
  v22 = (char)value.zoneV6.str;
  v24 = result.value;
  len = value.zoneV6.len;
  v23 = value.zoneV6.len;
  v25 = v6;
  p_toInsertWeak = &toInsertWeak;
  v27 = v7;
  while ( 1 )
  {
    LODWORD(key) = *(_DWORD *)(v7 + 16);
    BYTE4(key) = str;
    DWORD2(key) = len;
    v10 = *(void **)&internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load(
                       *v6,
                       (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___Load::_param21)key).ok;
    if ( !u.loaded )
    {
      ((void (*)(void))v21[0])();
      v11 = key;
      LODWORD(key) = *(_DWORD *)(*(_DWORD *)&value.isV6 + 16);
      BYTE4(key) = ht;
      DWORD2(key) = v11;
      u = internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore(
            *v19,
            (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param27)key,
            *(internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param28 *)((char *)&v11 + 4));
      v10 = *(void **)&u.loaded;
    }

    wp.u = v10;
    if ( internal_weak_runtime_makeStrongFromWeak(v10) )
    {
      break;
    }

    LODWORD(key) = *(_DWORD *)(*(_DWORD *)&value.isV6 + 16);
    BYTE4(key) = value.zoneV6.str;
    DWORD2(key) = value.zoneV6.len;
    internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete(
      *v19,
      (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param42)key,
      (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param43)result.value);
    v6 = v19;
    v7 = *(_DWORD *)&value.isV6;
    str = (char)value.zoneV6.str;
    len = value.zoneV6.len;
  }

  v20 = toInsert;
  return result;
}
