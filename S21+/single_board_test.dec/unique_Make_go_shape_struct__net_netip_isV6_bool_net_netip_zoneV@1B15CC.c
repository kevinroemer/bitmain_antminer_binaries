// unique.Make[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }].func1
retval_1B15CC __gostk unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1()
{
  int v0; // r7
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **v1; // r8
  int v2; // r10
  int v3; // r1
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **v4; // r0
  internal_weak_Pointer_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *v5; // r2
  char v6; // r3
  uint8 *v7; // r4
  int v8; // r5
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___0 *v9; // r6
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *v10; // r1
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **v11; // r0
  int HashTrieMap_low; // r11
  uintptr *array; // r2
  signed __int32 len; // r1
  signed __int32 i; // r3
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *v16; // r0
  uintptr v17; // r4
  _BYTE *v18; // r6
  uintptr v19; // r7
  unsigned int v20; // r7
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *v21; // r1
  __int32 v22; // r2
  uint8 *v23; // r4
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *v24; // r1
  internal_weak_Pointer_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *v25; // r0
  internal_abi_Type *v26; // [sp+8h] [bp-50h]
  bool needzero[4]; // [sp+Ch] [bp-4Ch]
  char v28; // [sp+17h] [bp-41h]
  unsigned int v29; // [sp+18h] [bp-40h]
  signed __int32 v30; // [sp+20h] [bp-38h]
  signed __int32 v31; // [sp+24h] [bp-34h]
  _BYTE v32[4]; // [sp+28h] [bp-30h] BYREF
  uint8 *v33; // [sp+2Ch] [bp-2Ch]
  __int32 v34; // [sp+30h] [bp-28h]
  int v35; // [sp+34h] [bp-24h]
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___0 *m; // [sp+38h] [bp-20h]
  int v37; // [sp+3Ch] [bp-1Ch]
  int v38; // [sp+40h] [bp-18h]
  _BYTE *v39; // [sp+44h] [bp-14h]
  uintptr *v40; // [sp+48h] [bp-10h]
  uint8 *v41; // [sp+4Ch] [bp-Ch]
  internal_weak_Pointer_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ *v42; // [sp+50h] [bp-8h]
  go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **v43; // [sp+54h] [bp-4h]
  retval_1B15CC result; // [sp+5Ch] [bp+4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ ***)(v0 + 4);
  v5 = *(internal_weak_Pointer_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__ **)(v0 + 24);
  v6 = *(_BYTE *)(v0 + 8);
  v7 = *(uint8 **)(v0 + 12);
  v8 = *(_DWORD *)(v0 + 16);
  v9 = *(unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___0 **)(v0 + 20);
  if ( !*v4 )
  {
    v43 = *(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ ***)(v0 + 4);
    m = v9;
    v42 = v5;
    v41 = v7;
    v28 = v6;
    v37 = *(_DWORD *)(v0 + 28);
    v10 = (go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *)runtime_newobject(*(internal_abi_Type **)(v37 + 24));
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v11 = v43;
      v1[1] = *v43;
    }
    else
    {
      v11 = v43;
    }

    *v11 = v10;
    HashTrieMap_low = SLOBYTE(m->HashTrieMap);
    v32[0] = v28;
    v33 = v41;
    v34 = v8;
    array = m->cloneSeq.stringOffsets.array;
    v40 = array;
    len = m->cloneSeq.stringOffsets.len;
    v31 = len;
    for ( i = 0; i < len; ++i )
    {
      v17 = array[i];
      v18 = &v32[v17];
      v19 = *(_DWORD *)&v32[v17 + 4];
      if ( v19 )
      {
        v29 = *(_DWORD *)&v32[v17 + 4];
        v35 = *(_DWORD *)&v32[v17];
        v30 = i;
        v39 = &v32[v17];
        v38 = (int)runtime_mallocgc(v19, nullptr, 0);
        *(_DWORD *)needzero = v29;
        runtime_memmove();
        if ( v29 > -v38 )
        {
          runtime_panicunsafestringlen();
        }

        v11 = v43;
        len = v31;
        array = v40;
        i = v30;
        v18 = v39;
        v20 = v29;
        v1 = (go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **)v38;
      }
      else
      {
        v20 = 0;
        v1 = nullptr;
      }

      *((_DWORD *)v18 + 1) = v20;
      *(_DWORD *)&v32[v17] = v1;
    }

    v21 = *v11;
    v22 = v34;
    v23 = v33;
    v21->isV6 = v32[0];
    v21->zoneV6.len = v22;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = (go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *)v23;
      v1[1] = (go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *)v21->zoneV6.str;
    }

    v21->zoneV6.str = v23;
    v26 = (internal_abi_Type *)*v11;
    internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(*(internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param1 *)(v37 + 12));
    v24 = *(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ **)needzero;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v24;
      v25 = v42;
      v1[1] = (go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *)v42->u;
    }
    else
    {
      v25 = v42;
    }

    v25->u = v24;
    v5 = v25;
    v4 = v43;
  }

  v16 = *v4;
  result._r0.isV6 = v16->isV6;
  result._r0.zoneV6 = v16->zoneV6;
  result._r1 = (unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1::_param11)v5->u;
  return result;
}
