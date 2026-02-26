// crypto/internal/edwards25519/field.(*Element).Absolute
crypto_internal_edwards25519_field_Element *__gostk crypto_internal_edwards25519_field__ptr_Element_Absolute(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *u)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  crypto_internal_edwards25519_field_Element *v5; // r0
  int l0_high; // r2
  int v7; // r5
  __int64 v8; // r6
  int v9; // r2
  int l1_high; // r5
  int v11; // r2
  int l2_high; // r5
  int v13; // r2
  int l3_high; // r5
  int v15; // r1
  int v16; // r0
  int l4_high; // r2
  _slice_uint8 b; // [sp+Ch] [bp-58h]
  uint8 out[32]; // [sp+18h] [bp-4Ch] BYREF
  crypto_internal_edwards25519_field_Element v20; // [sp+38h] [bp-2Ch] BYREF
  crypto_internal_edwards25519_field_Element *v21; // [sp+60h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v20);
  v21 = crypto_internal_edwards25519_field__ptr_Element_Subtract(&v20, crypto_internal_edwards25519_field_feZero, u);
  v4 = out;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&out[31] );

  b = crypto_internal_edwards25519_field__ptr_Element_bytes(u, (uint8 (*)[32])out);
  if ( !b.len )
  {
    runtime_panicIndex();
  }

  v5 = v21;
  l0_high = HIDWORD(v21->l0);
  v7 = HIDWORD(u->l0);
  v8 = -(__int64)(*b.array & 1);
  LODWORD(v->l0) = -(*b.array & 1) & v21->l0 | u->l0 & ((*b.array & 1) - 1);
  HIDWORD(v->l0) = HIDWORD(v8) & l0_high | v7 & ~HIDWORD(v8);
  v9 = HIDWORD(v8) & HIDWORD(v5->l1);
  l1_high = HIDWORD(u->l1);
  LODWORD(v->l1) = v8 & LODWORD(v5->l1) | u->l1 & ~(_DWORD)v8;
  HIDWORD(v->l1) = v9 | l1_high & ~HIDWORD(v8);
  v11 = HIDWORD(v8) & HIDWORD(v5->l2);
  l2_high = HIDWORD(u->l2);
  LODWORD(v->l2) = v8 & LODWORD(v5->l2) | u->l2 & ~(_DWORD)v8;
  HIDWORD(v->l2) = v11 | l2_high & ~HIDWORD(v8);
  v13 = HIDWORD(v8) & HIDWORD(v5->l3);
  l3_high = HIDWORD(u->l3);
  LODWORD(v->l3) = v8 & LODWORD(v5->l3) | u->l3 & ~(_DWORD)v8;
  HIDWORD(v->l3) = v13 | l3_high & ~HIDWORD(v8);
  v15 = v8 & LODWORD(v5->l4);
  v16 = HIDWORD(v8) & HIDWORD(v5->l4);
  l4_high = HIDWORD(u->l4);
  LODWORD(v->l4) = v15 | u->l4 & ~(_DWORD)v8;
  HIDWORD(v->l4) = v16 | l4_high & ~HIDWORD(v8);
  return v;
}
