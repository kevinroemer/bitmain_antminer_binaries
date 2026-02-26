// net.(*Resolver).goLookupIPCNAMEOrder.func2
net_result_2 __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func2(string fqdn, unsigned __int16 qtype)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r0
  int v6; // r0
  int v7; // r0
  internal_abi_ITab *v8; // r3
  retval_1C0D00 v9; // [sp+20h] [bp-C4h]
  internal_abi_ITab *ctx_tab; // [sp+64h] [bp-80h]
  net_Resolver_0 *r; // [sp+6Ch] [bp-78h]
  vendor_golang_org_x_net_dns_dnsmessage_Parser p; // [sp+70h] [bp-74h] BYREF
  unsigned int v13; // [sp+A0h] [bp-44h]
  net_dnsConfig_0 *conf; // [sp+A4h] [bp-40h]
  _DWORD v15[2]; // [sp+A8h] [bp-3Ch] BYREF
  _BYTE v16[48]; // [sp+B0h] [bp-34h] BYREF
  void (__fastcall **v17)(int); // [sp+E0h] [bp-4h]
  net_result_2 result; // [sp+F4h] [bp+10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v17 = nullptr;
  r = *(net_Resolver_0 **)(v2 + 4);
  ctx_tab = *(internal_abi_ITab **)(v2 + 8);
  v13 = *(_DWORD *)(v2 + 12);
  conf = *(net_dnsConfig_0 **)(v2 + 16);
  ((void (__fastcall *)(_DWORD, net_result_2 *))loc_8EC90)(0, &result);
  sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, 1);
  v15[0] = net__ptr_Resolver_goLookupIPCNAMEOrder_func2_deferwrap1;
  v15[1] = &net_dnsWaitGroup;
  v17 = (void (__fastcall **)(int))v15;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA0)(0, v16);
  v9 = net__ptr_Resolver_tryOneName(r, (context_Context_0)__PAIR64__(v13, (unsigned int)ctx_tab), conf, fqdn, qtype);
  v5 = ((int (*)(void))loc_8F074)();
  ((void (__fastcall *)(int, _BYTE *, vendor_golang_org_x_net_dns_dnsmessage_Parser *))loc_8F074)(v5, v16, &p);
  v6 = ((int (__fastcall *)(_DWORD, net_result_2 *))loc_8EC90)(0, &result);
  v7 = ((int (__fastcall *)(int, vendor_golang_org_x_net_dns_dnsmessage_Parser *, net_result_2 *))loc_8F074)(
         v6,
         &p,
         &result);
  result.server = v9._r1;
  result.error.tab = v8;
  result.error.data = v9._r2.data;
  (*v17)(v7);
  return result;
}
