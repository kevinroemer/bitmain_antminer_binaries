// crypto/tls.(*clientKeyExchangeMsg).marshal
retval_23A694 __gostk crypto_tls__ptr_clientKeyExchangeMsg_marshal(crypto_tls_clientKeyExchangeMsg *m)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 v3; // r0
  uint8 *v4; // r2
  uint8 *v5; // [sp+10h] [bp-10h]
  signed __int32 len; // [sp+18h] [bp-8h]
  retval_23A694 result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  len = m->ciphertext.len;
  v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, len + 4, len + 4);
  v3 = len + 4;
  if ( len == -4 )
  {
    runtime_panicIndex();
  }

  v4 = v5;
  *v5 = 16;
  if ( v3 <= 1 )
  {
    runtime_panicIndex();
  }

  v5[1] = BYTE2(len);
  if ( v3 <= 2 )
  {
    runtime_panicIndex();
  }

  v5[2] = BYTE1(len);
  if ( v3 <= 3 )
  {
    runtime_panicIndex();
  }

  v5[3] = len;
  m->ciphertext.len;
  if ( m->ciphertext.array != &v5[(-len >> 31) & 4] )
  {
    runtime_memmove();
    v3 = len + 4;
    v4 = v5;
  }

  result._r0.array = v4;
  result._r0.len = v3;
  result._r0.cap = v3;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
