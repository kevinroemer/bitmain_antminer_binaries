// net/netip.ParseAddr
retval_1AC810 __gostk net_netip_ParseAddr(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r1
  int v4; // r4
  string in; // r2
  int v6; // r0
  void *v7; // r3
  string v8; // r2
  int v9; // r0
  void *v10; // r3
  int v11; // r0
  uint8 *v12; // r2
  __int32 v13; // r3
  int v14; // r0
  uint8 *v15; // r2
  __int32 v16; // r3
  void *v17; // [sp+Ch] [bp-4Ch]
  void *v18; // [sp+Ch] [bp-4Ch]
  internal_abi_ITab *v19; // [sp+28h] [bp-30h]
  internal_abi_ITab *tab; // [sp+28h] [bp-30h]
  _BYTE v21[20]; // [sp+2Ch] [bp-2Ch] BYREF
  net_netip_parseAddrError v; // [sp+40h] [bp-18h] BYREF
  retval_1AC810 result; // [sp+64h] [bp+Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, retval_1AC810 *))loc_8ECBC)(0, &result);
  for ( i = 0; s.len > i; ++i )
  {
    v4 = s.str[i];
    switch ( v4 )
    {
      case '%':
        v11 = ((int (*)(void))loc_8ECB8)();
        v.in.str = v12;
        v.in.len = v13;
        v.msg.str = (uint8 *)"missing IPv6 address";
        v.msg.len = 20;
        ((void (__fastcall *)(int, retval_1AC810 *))loc_8ECBC)(v11, &result);
        v17 = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
        result._r1.tab = (internal_abi_ITab *)"`]-";
        result._r1.data = v17;
        return result;

      case '.':
        ((void (*)(void))loc_8ECBC)();
        tab = net_netip_parseIPv4(v8).err.tab;
        v9 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, retval_1AC810 *))loc_8F0AC)(v9, v21, &result);
        result._r1.tab = tab;
        result._r1.data = v10;
        return result;

      case ':':
        ((void (*)(void))loc_8ECBC)();
        v19 = net_netip_parseIPv6(in)._r1.tab;
        v6 = ((int (*)(void))loc_8F0AC)();
        ((void (__fastcall *)(int, _BYTE *, retval_1AC810 *))loc_8F0AC)(v6, v21, &result);
        result._r1.tab = v19;
        result._r1.data = v7;
        return result;
    }
  }

  v14 = ((int (*)(void))loc_8ECB8)();
  v.in.str = v15;
  v.in.len = v16;
  v.msg.str = (uint8 *)"unable to parse IP";
  v.msg.len = 18;
  ((void (__fastcall *)(int, retval_1AC810 *))loc_8ECBC)(v14, &result);
  v18 = runtime_convT((internal_abi_Type *)&RTYPE_net_netip_parseAddrError, &v);
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = v18;
  return result;
}
