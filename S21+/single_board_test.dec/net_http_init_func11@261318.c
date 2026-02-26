// net/http.init.func11
interface__0 __gostk net_http_init_func11()
{
  int v0; // r10
  int v1; // r1
  interface__0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._type = (internal_abi_Type *)&RTYPE_chan_error;
  result.data = runtime_makechan((internal_abi_ChanType *)&RTYPE_chan_error, 1);
  return result;
}
