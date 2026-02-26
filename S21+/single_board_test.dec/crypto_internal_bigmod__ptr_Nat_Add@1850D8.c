// crypto/internal/bigmod.(*Nat).Add
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_Add(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Nat *y,
        crypto_internal_bigmod_Modulus *m)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_bigmod_Modulus *v5; // [sp+Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = (crypto_internal_bigmod_Modulus *)crypto_internal_bigmod__ptr_Nat_add(x, y);
  crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(x, (unsigned int)v5, m);
  return x;
}
