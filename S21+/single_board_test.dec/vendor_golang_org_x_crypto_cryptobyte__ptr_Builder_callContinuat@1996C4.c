// vendor/golang.org/x/crypto/cryptobyte.(*Builder).callContinuation.func1
void __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_callContinuation_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  void *v4; // r1
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *v5; // r2
  interface__0 e; // [sp+8h] [bp-Ch]
  vendor_golang_org_x_crypto_cryptobyte_Builder_0 *b; // [sp+10h] [bp-4h]
  int argp; // [sp+18h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  b = *(vendor_golang_org_x_crypto_cryptobyte_Builder_0 **)(v0 + 4);
  *b->inContinuation = 0;
  e = runtime_gorecover((uintptr)&argp);
  if ( e._type )
  {
    if ( e._type != &RTYPE_vendor_golang_org_x_crypto_cryptobyte_BuildError )
    {
      runtime_gopanic(e);
    }

    v4 = *((void **)e.data + 1);
    v5 = b;
    b->err.tab = *(internal_abi_ITab **)e.data;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v4;
      v1[1] = v5->err.data;
    }

    v5->err.data = v4;
  }
}
