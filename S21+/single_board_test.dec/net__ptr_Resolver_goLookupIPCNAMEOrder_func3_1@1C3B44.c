// net.(*Resolver).goLookupIPCNAMEOrder.func3.1
void __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func3_1(unsigned __int16 qtype)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  __int64 v4; // r2
  net_dnsConfig_0 *cfg; // r4
  unsigned int v6; // r5
  unsigned int v7; // r6
  net_Resolver_0 *v8; // r7
  context_Context_0 v9; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r3
  retval_1C0D00 v13; // [sp+20h] [bp-E8h]
  vendor_golang_org_x_net_dns_dnsmessage_Parser p; // [sp+60h] [bp-A8h] BYREF
  chan_net_result_2 lane; // [sp+94h] [bp-74h]
  _BYTE v16[48]; // [sp+98h] [bp-70h] BYREF
  _BYTE elem[48]; // [sp+C8h] [bp-40h] BYREF
  string r1; // [sp+F8h] [bp-10h]
  int v19; // [sp+100h] [bp-8h]
  void *data; // [sp+104h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_QWORD *)(v1 + 8);
  cfg = *(net_dnsConfig_0 **)(v1 + 16);
  v6 = *(_DWORD *)(v1 + 20);
  v7 = *(_DWORD *)(v1 + 24);
  lane = *(chan_net_result_2 *)(v1 + 28);
  v8 = *(net_Resolver_0 **)(v1 + 4);
  ((void (__fastcall *)(_DWORD, _BYTE *, _DWORD, _DWORD))loc_8ECA0)(0, v16, v4, HIDWORD(v4));
  v13 = net__ptr_Resolver_tryOneName(v8, v9, cfg, (string)__PAIR64__(v7, v6), qtype);
  v10 = ((int (*)(void))loc_8F074)();
  ((void (__fastcall *)(int, _BYTE *, signed __int32 *))loc_8F074)(v10, v16, &p.msg.len);
  v11 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8EC90)(0, elem);
  ((void (__fastcall *)(int, signed __int32 *, _BYTE *))loc_8F074)(v11, &p.msg.len, elem);
  r1 = v13._r1;
  v19 = v12;
  data = v13._r2.data;
  runtime_chansend1((runtime_hchan_0 *)lane, elem);
  sync__ptr_WaitGroup_Add(&net_dnsWaitGroup, -1);
}
