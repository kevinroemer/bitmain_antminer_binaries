// crypto/tls.(*cipherSuiteTLS13).deriveSecret
_slice_uint8 __gostk crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 secret,
        string label,
        hash_Hash_0 transcript)
{
  int v4; // r10
  hash_Hash_0 v5; // r0
  unsigned int hash; // r1
  unsigned int v7; // r4
  unsigned int v8; // r0
  interface__0 h; // [sp+4h] [bp-34h]
  uint8 *context; // [sp+14h] [bp-24h]
  unsigned int context_4; // [sp+18h] [bp-20h]
  unsigned int context_8; // [sp+1Ch] [bp-1Ch]
  _slice_uint8 context_8a; // [sp+1Ch] [bp-1Ch]

  v5.data = *(void **)(v4 + 8);
  v5.tab = transcript.tab;
  if ( transcript.tab )
  {
    v5.data = transcript.data;
  }
  else
  {
    v5 = crypto_Hash_New(c->hash);
  }

  context = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v5.tab[1].Hash)(v5.data, 0, 0, 0);
  hash = c->hash;
  if ( hash - 1 >= 19 )
  {
    h._type = (internal_abi_Type *)&RTYPE_string;
    h.data = (void *)&msg;
    runtime_gopanic(h);
  }

  if ( crypto_digestSizes.len <= hash )
  {
    v8 = c->hash;
    runtime_panicIndexU();
  }

  v7 = context_8;
  context_8a.array = context;
  *(_QWORD *)&context_8a.len = __PAIR64__(v7, context_4);
  return crypto_tls__ptr_cipherSuiteTLS13_expandLabel(c, secret, label, context_8a, crypto_digestSizes.array[hash]);
}
