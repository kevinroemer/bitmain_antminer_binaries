// net.sortByRFC6724withSrcs
void __gostk net_sortByRFC6724withSrcs(_slice_net_IPAddr addrs, _slice_net_netip_Addr srcs)
{
  net_netip_Addr *v2; // r8
  int v3; // r10
  int v4; // r1
  net_IPAddr *array; // r1
  signed __int32 j; // r3
  int v7; // r0
  int v8; // r3
  char *v9; // r5
  char v10; // r7
  char v11; // r8
  int v12; // r0
  char v13; // r3
  char v14; // r4
  int v15; // r0
  net_IPAddr **v16; // r0
  signed __int32 len; // r1
  net_IPAddr *v18; // r2
  net_IPAddr *v19; // r3
  net_netip_Addr *v20; // r4
  net_IPAddr *v21; // r5
  _BYTE et[36]; // [sp+4h] [bp-64h] BYREF
  int i; // [sp+28h] [bp-40h]
  int v24; // [sp+2Ch] [bp-3Ch]
  net_IPAddr v; // [sp+30h] [bp-38h]
  int v26; // [sp+44h] [bp-24h]
  net_IPAddr *v27; // [sp+48h] [bp-20h]
  net_IPAddr *v28; // [sp+4Ch] [bp-1Ch]
  net_IPAddr *v29; // [sp+50h] [bp-18h]
  _BYTE v30[20]; // [sp+54h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( addrs.len != srcs.len )
  {
    *(_DWORD *)et = &RTYPE_string;
    *(_DWORD *)&et[4] = &sInternalError_0;
    runtime_gopanic(*(interface__0 *)et);
  }

  v29 = (net_IPAddr *)runtime_makeslice((internal_abi_Type *)&RTYPE_net_ipAttr, addrs.len, addrs.len);
  *(_DWORD *)&et[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_net_ipAttr, srcs.len, srcs.len);
  v28 = *(net_IPAddr **)&et[12];
  array = addrs.array;
  for ( j = 0; addrs.len > j; j = i + 1 )
  {
    i = j;
    v27 = array;
    ((void (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v30);
    *(retval_1ADBB4 *)&et[12] = net_netip_AddrFromSlice((_slice_uint8)v.IP);
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v7, v30, et);
    *(net_ipAttr *)&et[20] = net_ipAttrOf(*(net_netip_Addr *)et);
    v8 = 3 * i;
    v24 = 3 * i;
    v9 = (char *)v29 + 3 * i;
    v10 = et[21];
    v11 = et[22];
    *v9 = et[20];
    v9[1] = v10;
    v9[2] = v11;
    v26 = (int)v28 + v8;
    v2 = srcs.array;
    v12 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v12, v30, et);
    *(net_ipAttr *)&et[20] = net_ipAttrOf(*(net_netip_Addr *)et);
    v13 = et[21];
    v14 = et[22];
    *((_BYTE *)&v28->IP.array + v24) = et[20];
    v15 = v26;
    *(_BYTE *)(v26 + 1) = v13;
    *(_BYTE *)(v15 + 2) = v14;
    array = v27 + 1;
  }

  *(_DWORD *)&et[4] = runtime_newobject((internal_abi_Type *)&RTYPE_net_byRFC6724);
  v16 = *(net_IPAddr ***)&et[4];
  len = addrs.len;
  *(_DWORD *)(*(_DWORD *)&et[4] + 4) = addrs.len;
  v16[2] = (net_IPAddr *)addrs.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v18 = addrs.array;
    LODWORD(v2->addr.hi) = addrs.array;
    v19 = v29;
    HIDWORD(v2->addr.hi) = v29;
    v20 = srcs.array;
    LODWORD(v2->addr.lo) = srcs.array;
    v21 = v28;
    HIDWORD(v2->addr.lo) = v28;
  }
  else
  {
    v18 = addrs.array;
    v19 = v29;
    v20 = srcs.array;
    v21 = v28;
  }

  *v16 = v18;
  v16[4] = (net_IPAddr *)len;
  v16[5] = (net_IPAddr *)len;
  v16[3] = v19;
  v16[7] = (net_IPAddr *)srcs.len;
  v16[8] = (net_IPAddr *)srcs.cap;
  v16[6] = (net_IPAddr *)v20;
  v16[10] = (net_IPAddr *)srcs.len;
  v16[11] = (net_IPAddr *)srcs.len;
  v16[9] = v21;
  *(_DWORD *)et = go_itab__ptr_net_byRFC6724_comma_sort_Interface;
  *(_DWORD *)&et[4] = v16;
  sort_Stable(*(sort_Interface_0 *)et);
}
