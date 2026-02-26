// vendor/golang.org/x/net/http2/hpack.(*DecodingError).Error
string __gostk vendor_golang_org_x_net_http2_hpack__ptr_DecodingError_Error(
        vendor_golang_org_x_net_http2_hpack_DecodingError_0 *de)
{
  int v1; // r10
  int v2; // r1
  string **v3; // r1
  internal_abi_ITab *tab; // r1
  void *data; // r0
  string format; // [sp+4h] [bp-24h] BYREF
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  internal_abi_ITab *v8; // [sp+20h] [bp-8h] BYREF
  void *v9; // [sp+24h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(string ***)(v1 + 16);
  if ( v3 )
  {
    if ( &de == (vendor_golang_org_x_net_http2_hpack_DecodingError_0 **)*v3 )
    {
      *v3 = &format;
    }
  }

  if ( !de )
  {
    runtime_panicwrap();
  }

  tab = de->Err.tab;
  data = de->Err.data;
  v8 = nullptr;
  v9 = nullptr;
  if ( tab )
  {
    tab = (internal_abi_ITab *)tab->Type;
  }

  v8 = tab;
  v9 = data;
  format.str = (uint8 *)"decoding error: %v";
  format.len = 18;
  a.array = (interface__0 *)&v8;
  a.len = 1;
  a.cap = 1;
  return fmt_Sprintf(format, a);
}
