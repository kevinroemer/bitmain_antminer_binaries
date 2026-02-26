// vendor/golang.org/x/net/http2/hpack.DecodingError.Error
string __gostk vendor_golang_org_x_net_http2_hpack_DecodingError_Error(
        vendor_golang_org_x_net_http2_hpack_DecodingError_0 de)
{
  int v1; // r10
  int v2; // r1
  void *tab; // r0
  string format; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  void *v6; // [sp+20h] [bp-8h] BYREF
  void *data; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = nullptr;
  data = nullptr;
  tab = de.Err.tab;
  if ( de.Err.tab )
  {
    tab = de.Err.tab->Type;
  }

  v6 = tab;
  data = de.Err.data;
  format.str = (uint8 *)"decoding error: %v";
  format.len = 18;
  a.array = (interface__0 *)&v6;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(format, a);
}
