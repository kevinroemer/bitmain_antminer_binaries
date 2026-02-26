// crypto/internal/edwards25519/field.(*Element).bytes
_slice_uint8 __gostk crypto_internal_edwards25519_field__ptr_Element_bytes(
        crypto_internal_edwards25519_field_Element *v,
        uint8 (*out)[32])
{
  int v2; // r10
  int v3; // r1
  _BYTE *v4; // r1
  int i; // r1
  unsigned int v6; // r4
  signed int v7; // r8
  unsigned int v8; // r7
  int v9; // r5
  unsigned int v10; // r9
  unsigned int v11; // r12
  int v12; // lr
  unsigned int v13; // r2
  unsigned int v14; // r4
  unsigned int v15; // r7
  unsigned int v16; // r6
  unsigned int v17; // r9
  int v18; // r4
  _BYTE *v19; // r2
  int v20; // r4
  char *v21; // r1
  char v22; // t1
  int j; // r1
  int v24; // r11
  int v25; // r11
  int v26; // r6
  _BYTE v27[4]; // [sp+Ch] [bp-60h] BYREF
  int v28; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v29[8]; // [sp+14h] [bp-58h] BYREF
  crypto_internal_edwards25519_field_Element v30; // [sp+1Ch] [bp-50h] BYREF
  crypto_internal_edwards25519_field_Element v31; // [sp+44h] [bp-28h] BYREF
  _slice_uint8 result; // [sp+78h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F084)();
  crypto_internal_edwards25519_field__ptr_Element_reduce(&v30);
  v4 = v27;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)((_BYTE *)&v28 + 3) );

  ((void (__fastcall *)(_DWORD, crypto_internal_edwards25519_field_Element *))loc_8ECA8)(0, &v31);
  v31 = v30;
  for ( i = 0; i < 5; i = v20 + 1 )
  {
    v6 = *((_DWORD *)&v31.l0 + 2 * i);
    v7 = 51 * i + ((unsigned int)((51 * i) >> 31) >> 29);
    v8 = 51 * i % 8;
    v9 = *((_DWORD *)&v31.l0 + 2 * i + 1) << v8;
    v10 = v6 << v8;
    v11 = v8 - 32;
    v12 = v6 << (v8 - 32);
    v13 = 32 - v8;
    v14 = v6 >> (32 - v8);
    if ( v8 >= 256 )
    {
      v10 = 0;
    }

    v27[0] = v10;
    if ( v8 >= 256 )
    {
      v9 = 0;
    }

    v15 = v10 >> 8;
    v16 = HIWORD(v10);
    v17 = HIBYTE(v10);
    if ( v13 >= 256 )
    {
      v14 = 0;
    }

    v18 = v14 | v9;
    if ( v11 >= 256 )
    {
      v12 = 0;
    }

    v27[1] = v15;
    v27[2] = v16;
    v27[3] = v17;
    v28 = v18 | v12;
    v19 = v29;
    v20 = i;
    v21 = v27;
    do
    {
      v22 = *v21++;
      *v19++ = v22;
    }
    while ( (int)v21 <= (int)((char *)&v28 + 3) );

    for ( j = 0; j < 8; ++j )
    {
      v26 = j + (v7 >> 3);
      if ( v26 >= 32 )
      {
        break;
      }

      if ( (unsigned int)v26 >= 32 )
      {
        runtime_panicIndex();
      }

      v25 = (*out)[0];
      (*out)[v26] |= v29[j];
    }
  }

  v24 = (*out)[0];
  result.array = (uint8 *)out;
  result.len = 32;
  result.cap = 32;
  return result;
}
