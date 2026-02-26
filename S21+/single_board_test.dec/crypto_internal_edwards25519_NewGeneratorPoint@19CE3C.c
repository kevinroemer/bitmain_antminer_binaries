// crypto/internal/edwards25519.NewGeneratorPoint
crypto_internal_edwards25519_Point_0 *__gostk crypto_internal_edwards25519_NewGeneratorPoint()
{
  int v0; // r10
  int v1; // r1
  crypto_internal_edwards25519_Point *p_crypto_internal_edwards25519_Point; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  p_crypto_internal_edwards25519_Point = (crypto_internal_edwards25519_Point *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_edwards25519_Point);
  qmemcpy(p_crypto_internal_edwards25519_Point, crypto_internal_edwards25519_generator, 28u);
  return (crypto_internal_edwards25519_Point_0 *)p_crypto_internal_edwards25519_Point;
}
