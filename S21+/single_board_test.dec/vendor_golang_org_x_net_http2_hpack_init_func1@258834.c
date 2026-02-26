// vendor/golang.org/x/net/http2/hpack.init.func1
interface__0 __gostk vendor_golang_org_x_net_http2_hpack_init_func1()
{
  int v0; // r10
  int v1; // r1
  interface__0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._type = (internal_abi_Type *)&RTYPE__ptr_bytes_Buffer;
  result.data = runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
  return result;
}
