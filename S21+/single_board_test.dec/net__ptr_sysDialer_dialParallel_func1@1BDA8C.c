// net.(*sysDialer).dialParallel.func1
void __gostk net__ptr_sysDialer_dialParallel_func1(context_Context_0 ctx, bool primary)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  net_Addr_0 *v5; // r0
  unsigned int v6; // r1
  unsigned int v7; // r2
  int v8; // r0
  int v9; // r2
  int v10; // r3
  net_addrList_0 v11; // [sp+10h] [bp-58h]
  retval_1BDC20 v12; // [sp+1Ch] [bp-4Ch]
  uint16 order0[4]; // [sp+2Ch] [bp-3Ch] BYREF
  internal_abi_ITab *c_tab; // [sp+34h] [bp-34h]
  chan_struct__0 returned; // [sp+38h] [bp-30h]
  chan_net_dialResult_1 results; // [sp+3Ch] [bp-2Ch]
  void *data; // [sp+40h] [bp-28h]
  runtime_scase cas0; // [sp+44h] [bp-24h] BYREF
  chan_struct__0 v19; // [sp+4Ch] [bp-1Ch]
  _DWORD v20[4]; // [sp+54h] [bp-14h] BYREF
  bool v21; // [sp+64h] [bp-4h]
  char v22; // [sp+65h] [bp-3h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(net_Addr_0 **)(v2 + 4);
  v6 = *(_DWORD *)(v2 + 8);
  v7 = *(_DWORD *)(v2 + 12);
  if ( !primary )
  {
    v5 = *(net_Addr_0 **)(v2 + 16);
    v6 = *(_DWORD *)(v2 + 20);
    v7 = *(_DWORD *)(v2 + 24);
  }

  results = *(chan_net_dialResult_1 *)(v2 + 32);
  returned = *(chan_struct__0 *)(v2 + 36);
  v11.array = v5;
  *(_QWORD *)&v11.len = __PAIR64__(v7, v6);
  v12 = net__ptr_sysDialer_dialSerial((net_sysDialer_0 *)*(_DWORD *)(v2 + 28), ctx, v11);
  c_tab = v12._r0.tab;
  data = v12._r0.data;
  v8 = ((int (__fastcall *)(_DWORD, _DWORD *))loc_8ECBC)(0, v20);
  v20[0] = v12._r0.tab;
  v20[1] = v9;
  v20[2] = v12._r1.tab;
  v20[3] = v10;
  v21 = primary;
  v22 = 1;
  ((void (__fastcall *)(int, runtime_scase *))loc_8ECC0)(v8, &cas0);
  cas0.c = (runtime_hchan_0 *)results;
  cas0.elem = v20;
  v19 = returned;
  if ( runtime_selectgo(&cas0, order0, nullptr, 1, 1, 1)._r0 )
  {
    if ( c_tab )
    {
      ((void (__gostk *)(void *))c_tab->Fun[0])(data);
    }
  }
}
