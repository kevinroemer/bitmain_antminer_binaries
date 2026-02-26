// crypto/internal/edwards25519.(*Point).Add
crypto_internal_edwards25519_Point_0 *__gostk crypto_internal_edwards25519__ptr_Point_Add(
        crypto_internal_edwards25519_Point_0 *v,
        crypto_internal_edwards25519_Point_0 *p,
        crypto_internal_edwards25519_Point_0 *q)
{
  int v3; // r10
  int v4; // r1
  int i; // r0
  char *v6; // r3
  int v7; // r11
  int v8; // r3
  crypto_internal_edwards25519_Point_0 *v9; // r3
  crypto_internal_edwards25519_projCached *v10; // r2
  int v11; // [sp+0h] [bp-1B4h]
  char *e; // [sp+4h] [bp-1B0h]
  interface__0 ea; // [sp+4h] [bp-1B0h]
  crypto_internal_edwards25519_projCached *v14; // [sp+Ch] [bp-1A8h]
  char v15; // [sp+10h] [bp-1A4h]
  crypto_internal_edwards25519_projP1xP1 *v16; // [sp+10h] [bp-1A4h]
  int v17; // [sp+14h] [bp-1A0h]
  crypto_internal_edwards25519_projP1xP1 v18; // [sp+18h] [bp-19Ch] BYREF
  crypto_internal_edwards25519_projCached v19; // [sp+B8h] [bp-FCh] BYREF
  _BYTE v20[40]; // [sp+158h] [bp-5Ch] BYREF
  _BYTE v21[40]; // [sp+180h] [bp-34h] BYREF
  int v22; // [sp+1A8h] [bp-Ch]
  _DWORD v23[2]; // [sp+1ACh] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  v23[0] = p;
  v23[1] = q;
  for ( i = 0; i < 2; i = v17 + 1 )
  {
    v17 = i;
    v22 = v23[i];
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA8)(0, v21);
    v7 = *v6;
    e = v6;
    runtime_memequal();
    if ( v15 )
    {
      ((void (__fastcall *)(_DWORD, _BYTE *, int, int, int, char *, _BYTE *))loc_8ECA8)(
        0,
        v20,
        v22 + 40,
        v8,
        v11,
        e,
        v21);
      runtime_memequal();
      ea._type = (internal_abi_Type *)&RTYPE_string;
      ea.data = (void *)&buf;
      runtime_gopanic(ea);
    }
  }

  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_projCached *))loc_8EC30)(0, &v19);
  v14 = crypto_internal_edwards25519__ptr_projCached_FromP3(&v19, v9);
  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_projP1xP1 *, crypto_internal_edwards25519_projCached *))loc_8EC30)(
    0,
    &v18,
    v14);
  v16 = crypto_internal_edwards25519__ptr_projP1xP1_Add(&v18, p, v10);
  return crypto_internal_edwards25519__ptr_Point_fromP1xP1(v, v16);
}
