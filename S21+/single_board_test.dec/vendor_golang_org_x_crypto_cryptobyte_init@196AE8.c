// vendor/golang.org/x/crypto/cryptobyte.init
void __gostk vendor_golang_org_x_crypto_cryptobyte_init()
{
  _1_math_big_Word **v0; // r8
  int v1; // r10
  int v2; // r1
  math_big_Int *p_math_big_Int; // r0
  math_big_Word *v4; // r1
  _1_math_big_Word *p__1_math_big_Word; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  p__1_math_big_Word = (_1_math_big_Word *)runtime_newobject((internal_abi_Type *)&RTYPE__1_math_big_Word);
  (*p__1_math_big_Word)[0] = 1;
  p_math_big_Int = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  p_math_big_Int->abs.len = 1;
  p_math_big_Int->abs.cap = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = (math_big_Word *)p__1_math_big_Word;
    *v0 = p__1_math_big_Word;
    v0[1] = (_1_math_big_Word *)p_math_big_Int;
    v0[2] = (_1_math_big_Word *)vendor_golang_org_x_crypto_cryptobyte_bigOne;
  }
  else
  {
    v4 = (math_big_Word *)p__1_math_big_Word;
  }

  p_math_big_Int->abs.array = v4;
  vendor_golang_org_x_crypto_cryptobyte_bigOne = p_math_big_Int;
}
