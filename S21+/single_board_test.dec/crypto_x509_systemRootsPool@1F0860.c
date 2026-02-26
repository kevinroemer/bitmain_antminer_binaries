// crypto/x509.systemRootsPool
crypto_x509_CertPool_0 *__gostk crypto_x509_systemRootsPool()
{
  int v0; // r10
  int v1; // r1
  _DWORD v2[3]; // [sp+10h] [bp-Ch] BYREF
  crypto_x509_CertPool_0 *result; // [sp+20h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  sync__ptr_Once_Do(&crypto_x509_once, (func)&off_323788);
  sync__ptr_RWMutex_RLock(&crypto_x509_systemRootsMu);
  v2[0] = crypto_x509_systemRootsPool_deferwrap1;
  v2[1] = &crypto_x509_systemRootsMu;
  v2[2] = v2;
  result = crypto_x509_systemRoots;
  crypto_x509_systemRootsPool_deferwrap1();
  return result;
}
