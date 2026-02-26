// crypto/tls.init.func1
interface__0 __gostk crypto_tls_init_func1()
{
  int v0; // r10
  int v1; // r1
  interface__0 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._type = (internal_abi_Type *)&RTYPE__ptr__slice_uint8;
  result.data = runtime_newobject((internal_abi_Type *)&RTYPE__slice_uint8);
  return result;
}
