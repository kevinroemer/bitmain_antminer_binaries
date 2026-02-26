// crypto/x509.(*CertPool).AppendCertsFromPEM.func1
retval_1E81D8 __gostk crypto_x509__ptr_CertPool_AppendCertsFromPEM_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  void (*v3)(void); // r0
  void (*f[3])(void); // [sp+Ch] [bp-10h] BYREF
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *o; // [sp+18h] [bp-4h]
  retval_1E81D8 result; // [sp+20h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(void (**)(void))(v0 + 8);
  o = *(_sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ **)(v0 + 4);
  f[0] = (void (*)(void))crypto_x509__ptr_CertPool_AppendCertsFromPEM_func1_1;
  f[1] = (void (*)(void))o;
  f[2] = v3;
  sync__ptr_Once_Do(&o->Once, f);
  result._r0 = o->v;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
