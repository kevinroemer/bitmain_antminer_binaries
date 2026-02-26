// vendor/golang.org/x/crypto/cryptobyte.(*Builder).callContinuation
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_callContinuation(
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b,
        vendor_golang_org_x_crypto_cryptobyte_BuilderContinuation f,
        vendor_golang_org_x_crypto_cryptobyte_Builder_0 *arg)
{
  int v3; // r10
  int v4; // r1
  bool v5; // [sp+Ah] [bp-Eh]
  _DWORD v6[2]; // [sp+Ch] [bp-Ch] BYREF
  void (**v7)(void); // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v7 = nullptr;
  v5 = *b->inContinuation;
  if ( !v5 )
  {
    *b->inContinuation = 1;
    v6[0] = vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_callContinuation_func1;
    v6[1] = b;
    v7 = (void (**)(void))v6;
  }

  ((void (*)(void))*f)();
  if ( !v5 )
  {
    (*v7)();
  }
}
