// net.(*netFD).connect.func2
void __gostk net__ptr_netFD_connect_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // r3
  runtime_hchan_0 *v6; // r2
  int state_low; // r11
  net_netFD_0 *cas0; // [sp+4h] [bp-68h]
  time_Time order0; // [sp+8h] [bp-64h]
  uintptr *pc0; // [sp+Ch] [bp-60h]
  uint16 v11[4]; // [sp+28h] [bp-44h] BYREF
  internal_abi_ITab *ctx_tab; // [sp+30h] [bp-3Ch]
  chan_error_0 interruptRes; // [sp+48h] [bp-24h]
  net_netFD_0 *fd; // [sp+4Ch] [bp-20h]
  int v15; // [sp+50h] [bp-1Ch]
  runtime_scase v16; // [sp+54h] [bp-18h] BYREF
  int v17; // [sp+5Ch] [bp-10h]
  _DWORD elem[2]; // [sp+64h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 24);
  v4 = *(_DWORD *)(v0 + 4);
  interruptRes = *(chan_error_0 *)(v0 + 12);
  ctx_tab = *(internal_abi_ITab **)(v0 + 16);
  fd = *(net_netFD_0 **)(v0 + 8);
  v15 = *(_DWORD *)(v0 + 20);
  ((void (__fastcall *)(_DWORD, runtime_scase *, int, int))loc_8ECC0)(0, &v16, v3, v4);
  v17 = v5;
  v16.c = v6;
  if ( runtime_selectgo(&v16, v11, nullptr, 0, 2, 1)._r0 )
  {
    state_low = SLOBYTE(fd->pfd.fdmu.state);
    ((void (*)(void))loc_8F0AC)();
    cas0 = fd;
    ((void (*)(void))loc_8F0AC)();
    internal_poll_setDeadlineImpl(&cas0->pfd, order0, 119);
    (*net_testHookCanceledDial)();
    elem[0] = ((int (__gostk *)(int))ctx_tab[1].Type)(v15);
    elem[1] = pc0;
    runtime_chansend1((runtime_hchan_0 *)interruptRes, elem);
  }
  else
  {
    runtime_chansend1((runtime_hchan_0 *)interruptRes, &unk_3758E8);
  }
}
