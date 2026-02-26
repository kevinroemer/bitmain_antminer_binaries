// crypto/tls.(*Config).cipherSuites
_slice_uint16 __gostk crypto_tls__ptr_Config_cipherSuites(crypto_tls_Config_0 *c)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( c->CipherSuites.array )
  {
    return c->CipherSuites;
  }
  else
  {
    return crypto_tls_defaultCipherSuites();
  }
}
