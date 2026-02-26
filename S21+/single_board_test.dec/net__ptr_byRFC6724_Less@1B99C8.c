// net.(*byRFC6724).Less
bool __gostk net__ptr_byRFC6724_Less(net_byRFC6724 *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  unsigned __int32 len; // r1
  net_IPAddr *v6; // r6
  uint8 *array; // r7
  signed __int32 v8; // r8
  signed __int32 cap; // r6
  net_IPAddr *v10; // lr
  uint8 *v11; // r4
  signed __int32 v12; // r2
  signed __int32 v13; // lr
  net_netip_Addr *v14; // r1
  signed __int32 v15; // r5
  int v16; // r3
  int v17; // r0
  _DWORD *v18; // r3
  unsigned int v19; // r1
  int v20; // r12
  unsigned int v21; // r6
  int v22; // r4
  int v23; // r3
  int v24; // r6
  int v25; // r3
  int v26; // r3
  unsigned int v27; // lr
  int v28; // r12
  int Label; // r3
  int v30; // r12
  net_ipAttr *v31; // r5
  unsigned int v32; // r3
  unsigned int v33; // r4
  unsigned int v34; // r0
  uint8 *v35; // r0
  int k; // r0
  int m; // r1
  uint8 *v38; // r1
  int v39; // r1
  net_netip_Addr v40; // [sp+4h] [bp-80h]
  net_netip_Addr v41; // [sp+4h] [bp-80h]
  net_IP b; // [sp+18h] [bp-6Ch]
  net_IP ba; // [sp+18h] [bp-6Ch]
  int v44; // [sp+24h] [bp-60h]
  int commonA; // [sp+28h] [bp-5Ch]
  signed __int32 v46; // [sp+2Ch] [bp-58h]
  signed __int32 v47; // [sp+30h] [bp-54h]
  unsigned int v48; // [sp+34h] [bp-50h]
  net_netip_addrDetail *v49; // [sp+48h] [bp-3Ch]
  net_ipAttr *attrSourceDB; // [sp+4Ch] [bp-38h]
  net_ipAttr *attrSourceDA; // [sp+50h] [bp-34h]
  uint8 *v52; // [sp+7Ch] [bp-8h]
  int v53; // [sp+80h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = s->addrs.len;
  if ( i >= len )
  {
    runtime_panicIndex();
  }

  v6 = &s->addrs.array[i];
  array = v6->IP.array;
  v8 = v6->IP.len;
  cap = v6->IP.cap;
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  v10 = &s->addrs.array[j];
  v11 = v10->IP.array;
  v12 = v10->IP.len;
  v13 = v10->IP.cap;
  if ( (unsigned int)i >= s->srcs.len )
  {
    runtime_panicIndex();
  }

  v46 = v13;
  v14 = &s->srcs.array[i];
  v15 = v12;
  ((void (*)(void))loc_8F0AC)();
  if ( (unsigned int)j >= *(_DWORD *)(v16 + 28) )
  {
    runtime_panicIndex();
  }

  v17 = *(_DWORD *)(v16 + 24);
  ((void (*)(void))loc_8F0AC)();
  v19 = v18[4];
  if ( i >= v19 )
  {
    runtime_panicIndex();
  }

  v20 = v18[3];
  if ( j >= v19 )
  {
    runtime_panicIndex();
  }

  v52 = v11;
  v47 = cap;
  v21 = v18[10];
  v22 = v20 + 3 * j;
  if ( i >= v21 )
  {
    v39 = v18[10];
    runtime_panicIndex();
  }

  v23 = v18[9];
  if ( j >= v21 )
  {
    runtime_panicIndex();
  }

  attrSourceDA = (net_ipAttr *)(v23 + 3 * i);
  v53 = v20;
  v24 = v20 + 3 * i;
  ((void (*)(void))loc_8F0AC)();
  attrSourceDB = (net_ipAttr *)(v25 + 3 * j);
  if ( net_netip_z0.value == v49 )
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == v49 )
    {
      return 0;
    }
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v49 )
  {
    return 1;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v49 )
  {
    return 0;
  }

  v27 = *(unsigned __int8 *)(3 * i + v53);
  v28 = *(unsigned __int8 *)(v26 + 3 * i);
  if ( v28 != v27 )
  {
    goto LABEL_xBB0;
  }

  if ( *(unsigned __int8 *)(v26 + 3 * j) != *(unsigned __int8 *)(3 * j + v53) )
  {
    return 1;
  }

  if ( v28 != v27 )
  {
LABEL_xBB0:
    if ( *(unsigned __int8 *)(v26 + 3 * j) == *(unsigned __int8 *)(3 * j + v53) )
    {
      return 0;
    }
  }

  v48 = v15;
  Label = attrSourceDA->Label;
  v30 = *(unsigned __int8 *)(v24 + 2);
  if ( v30 == Label )
  {
    v31 = attrSourceDB;
    if ( *(unsigned __int8 *)(v22 + 2) != attrSourceDB->Label )
    {
      return 1;
    }

    if ( Label == v30 )
    {
      goto LABEL_xC20;
    }
  }
  else
  {
    v31 = attrSourceDB;
  }

  if ( v31->Label == *(unsigned __int8 *)(v22 + 2) )
  {
    return 0;
  }

LABEL_xC20:
  v32 = *(unsigned __int8 *)(v24 + 1);
  v33 = *(unsigned __int8 *)(v22 + 1);
  if ( v33 < v32 )
  {
    return 1;
  }

  if ( v33 > v32 )
  {
    return 0;
  }

  v34 = *(unsigned __int8 *)(3 * j + v53);
  if ( v34 > v27 )
  {
    return 1;
  }

  if ( v34 < v27 )
  {
    return 0;
  }

  if ( v8 == 4 )
  {
    v35 = array;
  }
  else
  {
    if ( v8 != 16 )
    {
      goto LABEL_xCD4;
    }

    for ( k = 0; k < 10; ++k )
    {
      if ( array[k] )
      {
        goto LABEL_xCD4;
      }
    }

    if ( array[10] == 255 && array[11] == 255 )
    {
      v35 = array + 12;
    }
    else
    {
LABEL_xCD4:
      v35 = nullptr;
    }
  }

  if ( v35 )
  {
    return 0;
  }

  if ( v48 == 4 )
  {
    v38 = v52;
  }
  else
  {
    if ( v48 != 16 )
    {
      goto LABEL_xD9C;
    }

    for ( m = 0; m < 10; ++m )
    {
      if ( v52[m] )
      {
        goto LABEL_xD9C;
      }
    }

    if ( v52[10] == 255 && v52[11] == 255 )
    {
      v38 = v52 + 12;
    }
    else
    {
LABEL_xD9C:
      v38 = nullptr;
    }
  }

  if ( v38 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  b.array = array;
  *(_QWORD *)&b.len = __PAIR64__(v47, v8);
  commonA = net_commonPrefixLen(v40, b);
  ((void (*)(void))loc_8F0AC)();
  ba.array = v52;
  *(_QWORD *)&ba.len = __PAIR64__(v46, v48);
  v44 = net_commonPrefixLen(v41, ba);
  if ( v44 >= commonA )
  {
    if ( v44 > commonA )
    {
      return 0;
    }

    return 0;
  }

  return 1;
}
