// crypto/tls.(*Conn).handshakeContext.func2
void __gostk crypto_tls__ptr_Conn_handshakeContext_func2()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  _ptr_internal_abi_InterfaceType Inter; // r3
  int v4; // r2
  uint16 *order0; // [sp+8h] [bp-50h]
  uintptr *pc0; // [sp+Ch] [bp-4Ch]
  uint16 v7[4]; // [sp+24h] [bp-34h] BYREF
  internal_abi_ITab *handshakeCtx_tab; // [sp+2Ch] [bp-2Ch]
  chan_error_0 interruptRes; // [sp+30h] [bp-28h]
  int v10; // [sp+34h] [bp-24h]
  chan_struct__0 done; // [sp+38h] [bp-20h]
  crypto_tls_Conn_0 *c; // [sp+3Ch] [bp-1Ch]
  runtime_scase cas0; // [sp+40h] [bp-18h] BYREF
  int v14; // [sp+48h] [bp-10h]
  _DWORD elem[2]; // [sp+50h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  done = *(chan_struct__0 *)(v0 + 20);
  handshakeCtx_tab = *(internal_abi_ITab **)(v0 + 4);
  v10 = *(_DWORD *)(v0 + 8);
  Inter = handshakeCtx_tab[1].Inter;
  interruptRes = *(chan_error_0 *)(v0 + 16);
  c = *(crypto_tls_Conn_0 **)(v0 + 12);
  order0 = (uint16 *)((int (__gostk *)(int))Inter)(v10);
  ((void (__fastcall *)(_DWORD, runtime_scase *, uint16 *))loc_8ECC0)(0, &cas0, order0);
  v14 = v4;
  cas0.c = (runtime_hchan_0 *)done;
  if ( runtime_selectgo(&cas0, v7, nullptr, 0, 2, 1)._r0 )
  {
    ((void (__gostk *)(void *))c->conn.tab->Fun[0])(c->conn.data);
    elem[0] = ((int (__gostk *)(int))handshakeCtx_tab[1].Type)(v10);
    elem[1] = pc0;
    runtime_chansend1((runtime_hchan_0 *)interruptRes, elem);
  }
  else
  {
    runtime_chansend1((runtime_hchan_0 *)interruptRes, &unk_3758E8);
  }
}
