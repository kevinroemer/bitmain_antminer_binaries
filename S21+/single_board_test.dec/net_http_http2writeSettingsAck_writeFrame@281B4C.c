// net/http.http2writeSettingsAck.writeFrame
error_0 __gostk net_http_http2writeSettingsAck_writeFrame(internal_abi_ITab *ctx_tab, void *ctx_data)
{
  int v2; // r10
  int v3; // r1
  net_http_http2Framer_0 *f; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  f = (net_http_http2Framer_0 *)((int (__gostk *)(void *))ctx_tab[1].Type)(ctx_data);
  return net_http__ptr_http2Framer_WriteSettingsAck(f);
}
