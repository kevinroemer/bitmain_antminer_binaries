// vendor/golang.org/x/net/http2/hpack.(*Decoder).SetEmitFunc
void __gostk vendor_golang_org_x_net_http2_hpack__ptr_Decoder_SetEmitFunc(
        vendor_golang_org_x_net_http2_hpack_Decoder_0 *d,
        funcvendor_golang_org_x_net_http2_hpack_HeaderField emitFunc)
{
  funcvendor_golang_org_x_net_http2_hpack_HeaderField *v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_http2_hpack_Decoder_0 *v5; // r0
  char array; // t1
  funcvendor_golang_org_x_net_http2_hpack_HeaderField v7; // r1

  v4 = *(_DWORD *)(v3 + 8);
  v5 = d;
  array = (char)d->dynTab.table.ents.array;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = emitFunc;
    *v2 = emitFunc;
    v2[1] = v5->emit;
  }
  else
  {
    v7 = emitFunc;
  }

  v5->emit = v7;
}
