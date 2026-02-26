// crypto/ecdsa.init
void __gostk crypto_ecdsa_init()
{
  math_big_Int **v0; // r8
  int v1; // r10
  int v2; // r1
  math_big_Int *v3; // r1
  math_big_Int *x; // [sp+8h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  x = (math_big_Int *)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  v3 = math_big__ptr_Int_SetInt64(x, 1);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = crypto_ecdsa_one;
  }

  crypto_ecdsa_one = v3;
}
