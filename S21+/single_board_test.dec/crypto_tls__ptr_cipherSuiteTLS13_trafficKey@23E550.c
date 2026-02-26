// crypto/tls.(*cipherSuiteTLS13).trafficKey
retval_23E550 __gostk crypto_tls__ptr_cipherSuiteTLS13_trafficKey(
        crypto_tls_cipherSuiteTLS13_0 *c,
        _slice_uint8 trafficSecret)
{
  int v2; // r10
  int v3; // r1
  _slice_uint8 context; // [sp+1Ch] [bp-28h] BYREF
  _slice_uint8 v5; // [sp+2Ch] [bp-18h]
  retval_23E550 key; // [sp+58h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&context, 0, sizeof(context));
  v5 = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
         c,
         trafficSecret,
         (string)(*(unsigned int *)"\v\x8A0" | 0x300000000LL),
         context,
         c->keyLen);
  memset(&context, 0, sizeof(context));
  key.key = v5;
  key.iv = crypto_tls__ptr_cipherSuiteTLS13_expandLabel(
             c,
             trafficSecret,
             (string)(*(unsigned int *)"%\x89" | 0x200000000LL),
             context,
             12);
  return key;
}
