// net/http.readRequest.func1
void __gostk net_http_readRequest_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r0
  void *data; // r1
  error_0 *v6; // r2
  error_0 *v7; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v0 + 4);
  if ( io_EOF.tab == *(internal_abi_ITab **)v4 )
  {
    v7 = *(error_0 **)(v0 + 4);
    if ( runtime_ifaceeq(*(internal_abi_ITab **)v4, *(void **)(v4 + 4), io_EOF.data) )
    {
      data = io_ErrUnexpectedEOF.data;
      v6 = v7;
      v7->tab = io_ErrUnexpectedEOF.tab;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = data;
        v1[1] = v6->data;
      }

      v6->data = data;
    }
  }
}
