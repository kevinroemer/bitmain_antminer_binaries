// net.(*Dialer).DialContext.func1
void __gostk net__ptr_Dialer_DialContext_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r1
  int (__gostk *v5)(int); // r0
  runtime_hchan_0 *v6; // r2
  uint16 *order0; // [sp+8h] [bp-3Ch]
  uint16 v8[4]; // [sp+24h] [bp-20h] BYREF
  _chan_left_chan_struct__0 oldCancel; // [sp+2Ch] [bp-18h]
  context_CancelFunc cancel; // [sp+30h] [bp-14h]
  runtime_scase cas0; // [sp+34h] [bp-10h] BYREF
  _chan_left_chan_struct__0 v12; // [sp+3Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 12);
  v4 = *(_DWORD *)(v0 + 16);
  oldCancel = *(_chan_left_chan_struct__0 *)(v0 + 4);
  v5 = *(int (__gostk **)(int))(v3 + 16);
  cancel = *(context_CancelFunc *)(v0 + 8);
  order0 = (uint16 *)v5(v4);
  ((void (__fastcall *)(_DWORD, runtime_scase *, uint16 *))loc_8ECC0)(0, &cas0, order0);
  v12 = oldCancel;
  cas0.c = v6;
  if ( runtime_selectgo(&cas0, v8, nullptr, 0, 2, 1)._r0 )
  {
    (*cancel)();
  }
}
