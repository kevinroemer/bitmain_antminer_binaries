// crypto/x509.initSystemRoots
void __gostk crypto_x509_initSystemRoots()
{
  crypto_x509_CertPool_0 **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_x509_CertPool_0 *r0; // r1
  internal_abi_ITab *tab; // r2
  crypto_x509_CertPool_0 *data; // r3
  crypto_x509_CertPool_0 *v6; // r0
  retval_1F0AE4 rw; // [sp+4h] [bp-1Ch]
  _DWORD v8[2]; // [sp+14h] [bp-Ch] BYREF
  void (**v9)(void); // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_RWMutex_Lock(&crypto_x509_systemRootsMu);
  v8[0] = crypto_x509_initSystemRoots_deferwrap1;
  v8[1] = &crypto_x509_systemRootsMu;
  v9 = (void (**)(void))v8;
  rw = crypto_x509_loadSystemRoots();
  r0 = rw._r0;
  tab = rw._r1.tab;
  data = (crypto_x509_CertPool_0 *)rw._r1.data;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v0 = r0;
    v0[1] = crypto_x509_systemRoots;
    v0[2] = data;
    v0[3] = (crypto_x509_CertPool_0 *)crypto_x509_systemRootsErr.data;
  }

  crypto_x509_systemRoots = r0;
  crypto_x509_systemRootsErr.tab = tab;
  crypto_x509_systemRootsErr.data = data;
  if ( tab )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v0 = v6;
    }

    crypto_x509_systemRoots = nullptr;
  }

  (*v9)();
}
