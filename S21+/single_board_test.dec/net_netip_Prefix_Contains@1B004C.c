// net/netip.Prefix.Contains
bool __gostk net_netip_Prefix_Contains(net_netip_Prefix p, net_netip_Addr ip)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r12
  int v7; // r3
  int v8; // r3
  unsigned int v9; // r2
  unsigned int v10; // r8
  int v11; // lr
  int v12; // r5
  int v13; // r7
  int v14; // r8
  unsigned int v15; // r12
  unsigned int v16; // r0
  int v17; // r1
  int v18; // r2
  int v19; // r4
  unsigned int v20; // r6
  int v21; // r3
  int f1; // [sp+8h] [bp-20h]
  net_netip_addrDetail *v23; // [sp+20h] [bp-8h]
  unsigned __int8 v24; // [sp+24h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0A4)();
  if ( !v24 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value != v23 && net_netip_z4.value != v23 && net_netip_z6noz.value != v23 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v23 )
  {
    v4 = 0;
  }

  else if ( net_netip_z4.value == v23 )
  {
    v4 = 32;
  }
  else
  {
    v4 = 128;
  }

  f1 = v4;
  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v23 )
  {
    v5 = 0;
  }

  else if ( net_netip_z4.value == v23 )
  {
    v5 = 32;
  }
  else
  {
    v5 = 128;
  }

  if ( !f1 || !v5 || f1 != v5 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z4.value == v23 )
  {
    ((void (*)(void))loc_8F0A4)();
    v19 = (33 - v24) & 0x3F;
    v20 = (unsigned int)(HIDWORD(ip.addr.lo) ^ HIDWORD(p.ip.addr.lo)) >> (v19 - 32);
    v21 = (HIDWORD(ip.addr.lo) ^ HIDWORD(p.ip.addr.lo)) << (32 - v19);
    if ( (unsigned int)(32 - v19) >= 256 )
    {
      v21 = 0;
    }

    if ( (unsigned int)(v19 - 32) >= 256 )
    {
      v20 = 0;
    }

    return (v21 | ((unsigned int)(LODWORD(ip.addr.lo) ^ LODWORD(p.ip.addr.lo)) >> v19) | v20) == 0;
  }
  else
  {
    ((void (*)(void))loc_8F0A4)();
    v6 = v24 - 1;
    v8 = v7 ^ HIDWORD(p.ip.addr.hi);
    if ( v6 < 0 )
    {
      goto LABEL_x310;
    }

    v9 = 4294967295u >> v6;
    v10 = 4294967295u >> (v24 - 33);
    v11 = -1 << (33 - v24);
    v12 = 129 - v24;
    if ( (unsigned int)v6 >= 256 )
    {
      v9 = 0;
    }

    if ( 33 - (unsigned int)v24 >= 256 )
    {
      v11 = 0;
    }

    if ( (unsigned int)v24 - 33 >= 256 )
    {
      v10 = 0;
    }

    v13 = v11 | v9 | v10;
    if ( v12 < 0 )
    {
LABEL_x310:
      runtime_panicshift();
    }

    v14 = -1 << v12;
    v15 = 4294967295u >> (v24 - 97);
    v16 = 97 - v24;
    v17 = -1 << v16;
    v18 = v8 & ~v9;
    if ( (unsigned int)v12 >= 256 )
    {
      v14 = 0;
    }

    if ( (unsigned int)v24 - 97 >= 256 )
    {
      v15 = 0;
    }

    if ( v16 >= 256 )
    {
      v17 = 0;
    }

    return ((v15 | v14 | v17) & ((ip.addr.lo ^ p.ip.addr.lo) >> 32) | (unsigned int)v18) == 0
        && ((LODWORD(ip.addr.lo) ^ LODWORD(p.ip.addr.lo)) & v14 | (LODWORD(ip.addr.hi) ^ LODWORD(p.ip.addr.hi)) & ~v13) == 0;
  }
}
