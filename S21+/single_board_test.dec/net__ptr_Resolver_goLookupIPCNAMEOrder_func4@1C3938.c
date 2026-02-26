// net.(*Resolver).goLookupIPCNAMEOrder.func4
net_result_2 __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func4(string fqdn, unsigned __int16 qtype)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r0
  runtime_hchan_0 *c; // r2
  _BYTE elem[64]; // [sp+Ch] [bp-40h] BYREF
  net_result_2 result; // [sp+5Ch] [bp+10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = ((int (__fastcall *)(_DWORD, net_result_2 *, _DWORD))loc_8EC90)(0, &result, *(_DWORD *)(v2 + 4));
  ((void (__fastcall *)(int, _BYTE *))loc_8EC90)(v5, elem);
  runtime_chanrecv1(c, elem);
  ((void (*)(void))loc_8F054)();
  return result;
}
