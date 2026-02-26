// crypto/tls.(*helloRequestMsg).marshal
retval_23C080 __gostk crypto_tls__ptr_helloRequestMsg_marshal()
{
  int v0; // r10
  int v1; // r1
  retval_23C080 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  result._r0.array = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__4_uint8);
  result._r0.len = 4;
  result._r0.cap = 4;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
