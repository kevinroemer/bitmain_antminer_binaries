// net.ipAttrOf
net_ipAttr __gostk net_ipAttrOf(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  _BYTE v4[32]; // [sp+4h] [bp-58h] BYREF
  net_policyTableEntry v5; // [sp+24h] [bp-38h]
  net_policyTableEntry match; // [sp+40h] [bp-1Ch]
  net_ipAttr result; // [sp+74h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == match.Prefix.ip.z.value )
  {
    result.Scope = 0;
    result.Precedence = 0;
    result.Label = 0;
  }
  else
  {
    *(net_policyTable *)v4 = net_rfc6724policyTable;
    ((void (*)(void))loc_8F0AC)();
    v5 = net_policyTable_Classify(*(net_policyTable *)v4, *(net_netip_Addr *)&v4[12]);
    v3 = ((int (*)(void))loc_8F09C)();
    ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v3, &ip, v4);
    v4[20] = net_classifyScope(*(net_netip_Addr *)v4);
    result.Scope = v4[20];
    result.Precedence = match.Precedence;
    result.Label = match.Label;
  }

  return result;
}
