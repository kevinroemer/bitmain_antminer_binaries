// crypto/tls.(*cipherSuiteTLS13).nextTrafficSecret
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_nextTrafficSecret(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 trafficSecret)
{
  int v2; // r10
  int v3; // r1
  unsigned int hash; // r0
  interface__0 e; // [sp+4h] [bp-34h]
  string label; // [sp+14h] [bp-24h]
  _slice_uint8 context; // [sp+1Ch] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  hash = c->hash;
  if ( hash - 1 >= 19 )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = (void *)&msg;
    runtime_gopanic(e);
  }

  if ( crypto_digestSizes.len <= hash )
  {
    runtime_panicIndexU();
  }

  label.str = (uint8 *)"traffic upd";
  label.len = 11;
  memset(&context, 0, sizeof(context));
  return crypto_tls__ptr_cipherSuiteTLS13_expandLabel(c, trafficSecret, label, context, crypto_digestSizes.array[hash]);
}
