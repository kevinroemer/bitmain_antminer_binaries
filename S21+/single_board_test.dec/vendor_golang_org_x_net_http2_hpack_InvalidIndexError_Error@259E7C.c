// vendor/golang.org/x/net/http2/hpack.InvalidIndexError.Error
string __gostk vendor_golang_org_x_net_http2_hpack_InvalidIndexError_Error(int e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5[0] = &RTYPE_int;
  v5[1] = runtime_convT32(e);
  val.str = (uint8 *)"invalid indexed representation index %d";
  val.len = 39;
  a.array = (interface__0 *)v5;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(val, a);
}
