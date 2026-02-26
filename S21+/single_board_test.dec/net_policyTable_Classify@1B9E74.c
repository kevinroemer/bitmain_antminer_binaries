// net.policyTable.Classify
net_policyTableEntry __gostk net_policyTable_Classify(net_policyTable t, net_netip_Addr ip)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  net_policyTableEntry *p_ent; // r2
  char *v6; // r1
  char v7; // t1
  _BYTE *v8; // r2
  net_policyTableEntry *v9; // r1
  char hi; // t1
  net_policyTableEntry *array; // r3
  int i; // r0
  int v13; // r0
  int v14; // r0
  _BYTE v15[44]; // [sp+4h] [bp-54h] BYREF
  int v17; // [sp+34h] [bp-24h]
  net_policyTableEntry ent; // [sp+38h] [bp-20h] BYREF
  net_policyTableEntry *v19; // [sp+54h] [bp-4h]
  net_policyTableEntry result; // [sp+7Ch] [bp+24h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, net_policyTableEntry *))loc_8ECB4)(0, &result);
  ((void (__fastcall *)(int, net_netip_Addr *, net_policyTableEntry *))loc_8F0AC)(v4, &ip, &ent);
  if ( net_netip_z4.value == ent.Prefix.ip.z.value )
  {
    ((void (*)(void))loc_8F0AC)();
    *(retval_1AE41C *)&v15[20] = net_netip_Addr_As16(*(net_netip_Addr *)v15);
    p_ent = &ent;
    v6 = &v15[20];
    do
    {
      v7 = *v6++;
      LOBYTE(p_ent->Prefix.ip.addr.hi) = v7;
      p_ent = (net_policyTableEntry *)((char *)p_ent + 1);
    }
    while ( (int)v6 <= (int)&v15[35] );

    v8 = v15;
    v9 = &ent;
    do
    {
      hi = v9->Prefix.ip.addr.hi;
      v9 = (net_policyTableEntry *)((char *)v9 + 1);
      *v8++ = hi;
    }
    while ( (int)v9 <= (int)&ent.Prefix.ip.addr.lo + 7 );

    *(net_netip_Addr *)&v15[16] = net_netip_AddrFrom16(*(uint8 (*)[16])v15);
    ((void (*)(void))loc_8F0AC)();
  }

  array = t.array;
  for ( i = t.len; i > 0; i = v17 - 1 )
  {
    v17 = i;
    v19 = array;
    v13 = ((int (*)(void))loc_8F09C)();
    v14 = ((int (__fastcall *)(int, net_policyTableEntry *, _BYTE *))loc_8F0A4)(v13, &ent, v15);
    ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v14, &ip, &v15[24]);
    if ( net_netip_Prefix_Contains(*(net_netip_Prefix *)v15, *(net_netip_Addr *)&v15[24]) )
    {
      ((void (*)(void))loc_8F09C)();
      return result;
    }

    array = v19 + 1;
  }

  ((void (__fastcall *)(_DWORD, net_policyTableEntry *))loc_8ECB4)(0, &result);
  return result;
}
