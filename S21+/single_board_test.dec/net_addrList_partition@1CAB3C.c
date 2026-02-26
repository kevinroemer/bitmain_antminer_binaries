// net.addrList.partition
retval_1CAB3C __gostk net_addrList_partition(net_addrList_0 addrs, funcnet_Addr_bool strategy)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  bool v5; // r1
  int v6; // r2
  net_Addr *v7; // r3
  int v8; // r4
  unsigned int v9; // r5
  net_Addr *array; // r6
  int v11; // r7
  int v12; // r8
  int v13; // r9
  int v14; // r12
  bool v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  net_Addr *v19; // r4
  net_Addr *v20; // r5
  void *v21; // r6
  int v22; // r5
  unsigned int v23; // r6
  net_Addr *v24; // r7
  int len; // r0
  int cap; // r3
  net_Addr *v27; // r4
  void *v28; // r5
  bool oldCap; // [sp+Ch] [bp-44h]
  runtime_slice v30; // [sp+18h] [bp-38h]
  runtime_slice v31; // [sp+18h] [bp-38h]
  bool primaryLabel; // [sp+2Ah] [bp-26h]
  bool label; // [sp+2Bh] [bp-25h]
  int i; // [sp+2Ch] [bp-24h]
  internal_abi_ITab *addr_tab; // [sp+30h] [bp-20h]
  unsigned int v36; // [sp+34h] [bp-1Ch]
  int v37; // [sp+38h] [bp-18h]
  int v38; // [sp+3Ch] [bp-14h]
  void *data; // [sp+44h] [bp-Ch]
  net_Addr *oldPtr; // [sp+48h] [bp-8h]
  net_Addr *v41; // [sp+4Ch] [bp-4h]
  retval_1CAB3C primaries; // [sp+64h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = nullptr;
  v8 = 0;
  v9 = 0;
  array = nullptr;
  v11 = 0;
  while ( addrs.len > v4 )
  {
    i = v4;
    primaryLabel = v5;
    v41 = array;
    v38 = v9;
    oldPtr = v7;
    v37 = v8;
    v36 = v6;
    addr_tab = addrs.array[v4].tab;
    data = addrs.array[v4].data;
    ((void (*)(void))*strategy)();
    v15 = oldCap;
    v16 = i;
    if ( i && !(oldCap ^ primaryLabel ^ 1) )
    {
      len = v11 + 1;
      cap = v9;
      if ( v9 < v11 + 1 )
      {
        v31 = runtime_growslice(array, v11 + 1, v9, 1, (internal_abi_Type *)&RTYPE_net_Addr);
        array = (net_Addr *)v31.array;
        len = v31.len;
        v16 = i;
        cap = v31.cap;
      }

      array[len - 1].tab = addr_tab;
      v27 = &array[len - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v28 = data;
        *(_DWORD *)addrs.len = data;
        *(_DWORD *)(addrs.len + 4) = v27->data;
      }
      else
      {
        v28 = data;
      }

      v27->data = v28;
      v17 = v37;
      v19 = oldPtr;
      v22 = len;
      v24 = array;
      v15 = primaryLabel;
      v23 = cap;
      v18 = v36;
    }
    else
    {
      v17 = v8 + 1;
      v18 = v36;
      if ( v36 < v8 + 1 )
      {
        label = oldCap;
        v30 = runtime_growslice(oldPtr, v8 + 1, v36, 1, (internal_abi_Type *)&RTYPE_net_Addr);
        v17 = v30.len;
        v16 = i;
        v19 = (net_Addr *)v30.array;
        v18 = v30.cap;
        v15 = label;
      }
      else
      {
        v19 = oldPtr;
      }

      v19[v17 - 1].tab = addr_tab;
      v20 = &v19[v17 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v21 = data;
        *(_DWORD *)addrs.len = data;
        *(_DWORD *)(addrs.len + 4) = v20->data;
      }
      else
      {
        v21 = data;
      }

      v20->data = v21;
      v22 = v11;
      v23 = v38;
      v24 = v41;
    }

    v12 = v16 + 1;
    v5 = v15;
    v4 = v12;
    v13 = v17;
    v6 = v18;
    v7 = v19;
    v8 = v13;
    v14 = v22;
    v9 = v23;
    array = v24;
    v11 = v14;
  }

  primaries.primaries.array = (net_Addr_0 *)v7;
  primaries.primaries.len = v8;
  primaries.primaries.cap = v6;
  primaries.fallbacks.array = (net_Addr_0 *)array;
  primaries.fallbacks.len = v11;
  primaries.fallbacks.cap = v9;
  return primaries;
}
