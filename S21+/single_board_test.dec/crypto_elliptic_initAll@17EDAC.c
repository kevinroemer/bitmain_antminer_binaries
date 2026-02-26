// crypto/elliptic.initAll
void __gostk crypto_elliptic_initAll()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  crypto_elliptic_initP224();
  crypto_elliptic_initP256();
  crypto_elliptic_initP384();
  crypto_elliptic_initP521();
}
