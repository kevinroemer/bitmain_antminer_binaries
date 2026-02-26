// crypto/internal/edwards25519.(*nafLookupTable8).FromP3
void __gostk crypto_internal_edwards25519__ptr_nafLookupTable8_FromP3(
        crypto_internal_edwards25519_nafLookupTable8 *v,
        crypto_internal_edwards25519_Point_0 *q)
{
  int v2; // r10
  int v3; // r1
  int l0_low; // r11
  int v5; // r0
  int j; // r0
  crypto_internal_edwards25519_Point_0 *v7; // [sp+Ch] [bp-1F0h]
  crypto_internal_edwards25519_projP1xP1 *v8; // [sp+10h] [bp-1ECh]
  crypto_internal_edwards25519_Point_0 v9; // [sp+14h] [bp-1E8h] BYREF
  crypto_internal_edwards25519_projP1xP1 v10; // [sp+B4h] [bp-148h] BYREF
  crypto_internal_edwards25519_Point_0 p; // [sp+154h] [bp-A8h] BYREF
  int i; // [sp+1F4h] [bp-8h]
  crypto_internal_edwards25519_affineCached *v13; // [sp+1F8h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  l0_low = SLOBYTE(v->points[0].YplusX.l0);
  crypto_internal_edwards25519__ptr_affineCached_FromP3(v->points, q);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_Point_0 *))loc_8EC30)(0, &p);
  crypto_internal_edwards25519__ptr_Point_Add(&p, q, q);
  v5 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_Point_0 *))loc_8EC30)(0, &v9);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_projP1xP1 *))loc_8EC30)(v5, &v10);
  for ( j = 0; j < 63; j = i + 1 )
  {
    i = j;
    v13 = &v->points[j + 1];
    v8 = crypto_internal_edwards25519__ptr_projP1xP1_AddAffine(&v10, &p, &v->points[j]);
    v7 = crypto_internal_edwards25519__ptr_Point_fromP1xP1(&v9, v8);
    crypto_internal_edwards25519__ptr_affineCached_FromP3(v13, v7);
  }
}
