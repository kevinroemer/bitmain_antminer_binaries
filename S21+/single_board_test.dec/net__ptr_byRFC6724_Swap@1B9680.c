// net.(*byRFC6724).Swap
void __gostk net__ptr_byRFC6724_Swap(net_byRFC6724 *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  net_IPAddr *array; // r4
  int v6; // r5
  unsigned __int32 len; // r7
  int *v8; // r3
  unsigned int v9; // r1
  int v10; // r6
  int v11; // r8
  void *src; // r9
  int v13; // r3
  int v14; // r4
  unsigned int v15; // r7
  int v16; // r3
  unsigned int v17; // r1
  int v18; // r6
  _DWORD *v19; // r3
  unsigned int v20; // r1
  int v21; // r2
  int v22; // r4
  char v23; // r5
  int v24; // r6
  int v25; // r8
  int v26; // r12
  char v27; // lr
  char v28; // r1
  char v29; // r7
  char v30; // r0
  unsigned int v31; // r1
  int v32; // r2
  char v33; // r3
  int v34; // r5
  int v35; // r1
  char v36; // r6
  char v37; // r7
  char v38; // r9
  char v39; // r12
  _BYTE v40[20]; // [sp+1Ch] [bp-2Ch] BYREF
  int v41; // [sp+30h] [bp-18h]
  void *v42; // [sp+34h] [bp-14h]
  void *v43; // [sp+38h] [bp-10h]
  net_IPAddr *v44; // [sp+3Ch] [bp-Ch]
  void *dst; // [sp+40h] [bp-8h]
  net_IPAddr *v46; // [sp+44h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned int)i >= s->addrs.len )
  {
    runtime_panicIndex();
  }

  array = s->addrs.array;
  v6 = 5 * i;
  len = s->addrs.len;
  ((void (*)(void))loc_8F0AC)();
  v9 = v8[1];
  if ( j >= v9 )
  {
    runtime_panicIndex();
  }

  v10 = *v8;
  v11 = 5 * j;
  src = (void *)(*v8 + 20 * j);
  if ( i >= v9 )
  {
    runtime_panicIndex();
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v46 = (net_IPAddr *)(*v8 + 20 * j);
    dst = (void *)(v10 + 20 * i);
    v44 = array;
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, dst, src);
    v11 = 5 * j;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v46 = &array[v11 / 5u];
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_IPAddr, v46, v40);
    v6 = 5 * i;
    v11 = 5 * j;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( (unsigned int)i >= *(_DWORD *)(v13 + 28) )
  {
    runtime_panicIndex();
  }

  v14 = *(_DWORD *)(v13 + 24);
  v15 = *(_DWORD *)(v13 + 28);
  ((void (*)(void))loc_8F0AC)();
  v17 = *(_DWORD *)(v16 + 28);
  if ( j >= v17 )
  {
    runtime_panicIndex();
  }

  v18 = *(_DWORD *)(v16 + 24);
  if ( i >= v17 )
  {
    runtime_panicIndex();
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v43 = (void *)(v18 + 4 * v11);
    v42 = (void *)(v18 + 4 * v6);
    v41 = v14;
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Addr, v42, v43);
    v14 = v41;
    v11 = 5 * j;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( j >= v15 )
  {
    runtime_panicIndex();
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v43 = (void *)(v14 + 4 * v11);
    runtime_wbMove((internal_abi_Type *)&RTYPE_net_netip_Addr, v43, v40);
  }

  ((void (*)(void))loc_8F0AC)();
  v20 = v19[4];
  if ( i >= v20 )
  {
    runtime_panicIndex();
  }

  v21 = v19[3];
  v22 = 3 * i;
  v23 = *(_BYTE *)(3 * i + v21);
  v24 = v21 + 3 * i;
  if ( j >= v20 )
  {
    runtime_panicIndex();
  }

  v25 = 3 * j;
  v26 = v21 + v25;
  v27 = *(_BYTE *)(v21 + 3 * j + 1);
  v28 = *(_BYTE *)(v21 + 3 * j + 2);
  v29 = *(_BYTE *)(v24 + 1);
  v30 = *(_BYTE *)(v24 + 2);
  *(_BYTE *)(v22 + v21) = *(_BYTE *)(3 * j + v21);
  *(_BYTE *)(v24 + 1) = v27;
  *(_BYTE *)(v24 + 2) = v28;
  *(_BYTE *)(v25 + v21) = v23;
  *(_BYTE *)(v26 + 1) = v29;
  *(_BYTE *)(v26 + 2) = v30;
  v31 = v19[10];
  if ( i >= v31 )
  {
    runtime_panicIndex();
  }

  v32 = v19[9];
  v33 = *(_BYTE *)(v32 + 3 * i);
  v34 = v32 + v22;
  if ( j >= v31 )
  {
    runtime_panicIndex();
  }

  v35 = v32 + v25;
  v36 = *(_BYTE *)(v32 + v25 + 1);
  v37 = *(_BYTE *)(v32 + v25 + 2);
  v38 = *(_BYTE *)(v34 + 1);
  v39 = *(_BYTE *)(v34 + 2);
  *(_BYTE *)(v32 + 3 * i) = *(_BYTE *)(v32 + 3 * j);
  *(_BYTE *)(v34 + 1) = v36;
  *(_BYTE *)(v34 + 2) = v37;
  *(_BYTE *)(v32 + 3 * j) = v33;
  *(_BYTE *)(v35 + 1) = v38;
  *(_BYTE *)(v35 + 2) = v39;
}
