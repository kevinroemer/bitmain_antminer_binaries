// vendor/golang.org/x/net/http2/hpack.(*HeaderField).String
string __gostk vendor_golang_org_x_net_http2_hpack__ptr_HeaderField_String(
        vendor_golang_org_x_net_http2_hpack_HeaderField *hf)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_net_http2_hpack_HeaderField ***v3; // r1
  int v4; // r0
  vendor_golang_org_x_net_http2_hpack_HeaderField v5; // [sp+4h] [bp-30h] BYREF
  _BYTE v6[20]; // [sp+20h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(vendor_golang_org_x_net_http2_hpack_HeaderField ****)(v1 + 16);
  if ( v3 )
  {
    if ( &hf == *v3 )
    {
      *v3 = (vendor_golang_org_x_net_http2_hpack_HeaderField **)&v5;
    }
  }

  if ( !hf )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, vendor_golang_org_x_net_http2_hpack_HeaderField *))loc_8F0AC)(v4, v6, &v5);
  return vendor_golang_org_x_net_http2_hpack_HeaderField_String(v5);
}
