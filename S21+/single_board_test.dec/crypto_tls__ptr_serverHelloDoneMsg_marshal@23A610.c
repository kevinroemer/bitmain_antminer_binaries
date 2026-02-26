// crypto/tls.(*serverHelloDoneMsg).marshal
retval_23A610 __gostk crypto_tls__ptr_serverHelloDoneMsg_marshal(crypto_tls_serverHelloDoneMsg *m)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // [sp+10h] [bp-4h]
  retval_23A610 result; // [sp+1Ch] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4, 4);
  *v3 = 14;
  result._r0.array = v3;
  result._r0.len = 4;
  result._r0.cap = 4;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
