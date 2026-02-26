// crypto/tls.(*cipherSuiteTLS13).exportKeyingMaterial
funcstring_comma__slice_uint8_comma_int__slice_uint8_comma_error __gostk crypto_tls__ptr_cipherSuiteTLS13_exportKeyingMaterial(crypto_tls_cipherSuiteTLS13_0 *c, _slice_uint8 masterSecret, hash_Hash_0 transcript)
{
  crypto_tls_cipherSuiteTLS13_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  void (**v6)(string, _slice_uint8, int, _slice_uint8 *, error_0 *); // r0
  crypto_tls_cipherSuiteTLS13_0 *v7; // r1
  uint8 *array; // r2
  string label; // [sp+14h] [bp-28h]
  _slice_uint8 v10; // [sp+24h] [bp-18h]

  v5 = *(_DWORD *)(v4 + 8);
  label.str = (uint8 *)"exp master";
  label.len = 10;
  v10 = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(c, masterSecret, label, transcript);
  v6 = (void (**)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))runtime_newobject((internal_abi_Type *)&stru_2DCC80);
  *v6 = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))crypto_tls__ptr_cipherSuiteTLS13_exportKeyingMaterial_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = c;
    *v3 = c;
    array = v10.array;
    v3[1] = (crypto_tls_cipherSuiteTLS13_0 *)v10.array;
  }
  else
  {
    v7 = c;
    array = v10.array;
  }

  v6[1] = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))v7;
  v6[3] = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))v10.len;
  v6[4] = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))v10.cap;
  v6[2] = (void (*)(string, _slice_uint8, int, _slice_uint8 *, error_0 *))array;
  return v6;
}
