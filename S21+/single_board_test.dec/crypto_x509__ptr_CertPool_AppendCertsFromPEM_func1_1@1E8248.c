// crypto/x509.(*CertPool).AppendCertsFromPEM.func1.1
void __gostk crypto_x509__ptr_CertPool_AppendCertsFromPEM_func1_1()
{
  int v0; // r7
  crypto_x509_Certificate_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_x509_Certificate_0 *r0; // r1
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *v5; // r0
  _slice_uint8 *v6; // r2
  _sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ *v7; // [sp+1Ch] [bp-8h]
  _slice_uint8 *v8; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = *(_slice_uint8 **)(v0 + 8);
  v7 = *(_sync_Once_crypto_x509_v__ptr_crypto_x509_Certificate_ **)(v0 + 4);
  r0 = crypto_x509_ParseCertificate(*v8)._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = r0;
    v5 = v7;
    v1[1] = v7->v;
    v6 = v8;
    v1[2] = (crypto_x509_Certificate_0 *)v8->array;
  }
  else
  {
    v5 = v7;
    v6 = v8;
  }

  v5->v = r0;
  v6->len = 0;
  v6->cap = 0;
  v6->array = nullptr;
}
