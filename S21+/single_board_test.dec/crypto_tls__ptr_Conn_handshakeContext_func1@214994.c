// crypto/tls.(*Conn).handshakeContext.func1
void __gostk crypto_tls__ptr_Conn_handshakeContext_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  runtime_hchan_0 *c; // r1
  void *v5; // r1
  error_0 *v6; // r2
  runtime_hchan_0 *interruptRes; // [sp+Ch] [bp-10h]
  internal_abi_ITab *elem; // [sp+10h] [bp-Ch] BYREF
  void *v9; // [sp+14h] [bp-8h]
  error_0 *v10; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  interruptRes = *(runtime_hchan_0 **)(v0 + 8);
  c = *(runtime_hchan_0 **)(v0 + 4);
  v10 = *(error_0 **)(v0 + 12);
  runtime_closechan(c);
  elem = nullptr;
  v9 = nullptr;
  runtime_chanrecv1(interruptRes, &elem);
  if ( elem )
  {
    v5 = v9;
    v6 = v10;
    v10->tab = elem;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v1[1] = v6->data;
    }

    v6->data = v5;
  }
}
