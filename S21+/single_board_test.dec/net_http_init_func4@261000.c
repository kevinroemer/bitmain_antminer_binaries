// net/http.init.func4
interface__0 __gostk net_http_init_func4()
{
  int v0; // r10
  int v1; // r1
  interface__0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._type = (internal_abi_Type *)&RTYPE__ptr__8192_uint8;
  result.data = runtime_newobject((internal_abi_Type *)&RTYPE__8192_uint8);
  return result;
}
