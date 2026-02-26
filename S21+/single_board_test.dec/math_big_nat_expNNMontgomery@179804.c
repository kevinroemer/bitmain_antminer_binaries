// math/big.nat.expNNMontgomery
// local variable allocation has failed, the output may be wrong!
math_big_nat __gostk math_big_nat_expNNMontgomery(math_big_nat z, math_big_nat x, math_big_nat y, math_big_nat m)
{
  int v4; // r10
  int v5; // r1
  unsigned __int64 v6; // r0
  signed __int32 cap; // r2
  signed __int32 len; // r3
  math_big_Word v9; // r6
  math_big_Word v10; // r5
  int i; // r7
  math_big_Word *array; // r1
  signed __int32 v13; // r2
  signed __int32 v14; // r3
  signed __int32 v15; // r4
  math_big_Word *v16; // r5
  signed __int32 v17; // r0
  math_big_Word *v18; // r1
  unsigned int v19; // r2
  unsigned int k; // r3
  int ii; // r0
  signed __int32 v22; // r2
  signed __int32 v23; // r3
  signed __int32 v24; // r0
  math_big_Word *v25; // r1
  int v26; // r4
  signed __int32 n; // r5
  math_big_Word *v28; // r6
  unsigned __int32 v29; // r7
  signed __int32 v30; // r8
  unsigned int v31; // r9
  signed __int32 v32; // r12
  math_big_Word *v33; // lr
  math_big_Word v34; // r7
  unsigned __int32 v35; // r2
  __int64 v36; // r0
  math_big_nat za; // [sp+4h] [bp-178h] BYREF
  math_big_nat z2; // [sp+10h] [bp-16Ch] BYREF
  _BYTE u[24]; // [sp+1Ch] [bp-160h]
  __int128 xa; // [sp+3Ch] [bp-140h]
  signed __int32 v41; // [sp+4Ch] [bp-130h]
  int v42; // [sp+50h] [bp-12Ch]
  signed __int32 z_cap_0; // [sp+54h] [bp-128h]
  unsigned __int64 v44; // [sp+5Ch] [bp-120h] OVERLAPPED
  unsigned int k0; // [sp+68h] [bp-114h]
  int j; // [sp+6Ch] [bp-110h]
  int v47; // [sp+74h] [bp-108h]
  unsigned __int64 v48; // [sp+78h] [bp-104h]
  _DWORD v49[3]; // [sp+80h] [bp-FCh] BYREF
  signed __int32 z_cap_2; // [sp+8Ch] [bp-F0h]
  signed __int32 v51; // [sp+90h] [bp-ECh]
  signed __int32 z_cap_3; // [sp+94h] [bp-E8h]
  signed __int32 x_cap_0; // [sp+98h] [bp-E4h]
  signed __int32 x_len_0; // [sp+9Ch] [bp-E0h]
  math_big_Word *z_array_0; // [sp+A0h] [bp-DCh]
  math_big_Word *zz_array; // [sp+A4h] [bp-D8h]
  math_big_nat powers[16]; // [sp+A8h] [bp-D4h] BYREF
  math_big_nat ya; // [sp+168h] [bp-14h]
  math_big_Word *zz_array_0; // [sp+174h] [bp-8h]
  math_big_Word *x_array_0; // [sp+178h] [bp-4h]
  math_big_nat result; // [sp+1B0h] [bp+34h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( x.len > m.len )
  {
    memset(&za, 0, sizeof(za));
    memset(&z2, 0, sizeof(z2));
    *(math_big_nat *)((char *)&xa + 4) = math_big_nat_div(za, z2, x, m).r;
    v6 = *(_QWORD *)((char *)&xa + 4);
    cap = HIDWORD(xa);
  }
  else
  {
    v6 = *(_QWORD *)&x.array;
    cap = x.cap;
  }

  len = m.len;
  if ( m.len > SHIDWORD(v6) )
  {
    v6 = __PAIR64__(
           m.len,
           (unsigned int)runtime_makeslicecopy(
                           (internal_abi_Type *)&RTYPE_math_big_Word,
                           m.len,
                           SHIDWORD(v6),
                           (void *)v6));
    len = m.len;
    cap = m.len;
  }

  if ( !len )
  {
    runtime_panicIndex();
  }

  v9 = 2 - *m.array;
  v10 = *m.array - 1;
  for ( i = 1; i < 32; i *= 2 )
  {
    v10 *= v10;
    v9 *= v10 + 1;
  }

  x_len_0 = HIDWORD(v6);
  x_array_0 = (math_big_Word *)v6;
  x_cap_0 = cap;
  v49[0] = 1;
  memset(&za, 0, sizeof(za));
  z2.array = v49;
  *(_QWORD *)&z2.len = 4294967297LL;
  *(math_big_nat *)&u[4] = math_big_nat_shl(za, z2, len << 6);
  zz_array = *(math_big_Word **)&u[4];
  HIDWORD(v44) = *(_DWORD *)&u[12];
  memset(&za, 0, sizeof(za));
  z2.array = v49;
  *(_QWORD *)&z2.len = 4294967297LL;
  *(_DWORD *)u = *(_DWORD *)&u[4];
  *(_DWORD *)&u[4] = *(_DWORD *)&u[8];
  *(_DWORD *)&u[8] = *(_DWORD *)&u[12];
  *(math_big_nat *)((char *)&xa + 4) = math_big_nat_div(za, z2, *(math_big_nat *)u, m).r;
  array = (math_big_Word *)DWORD1(xa);
  v13 = HIDWORD(xa);
  v14 = m.len;
  if ( m.len <= SDWORD2(xa) )
  {
    v15 = m.len;
    v14 = DWORD2(xa);
    v16 = (math_big_Word *)DWORD1(xa);
    v17 = HIDWORD(v44);
    v18 = zz_array;
  }
  else
  {
    v13 = HIDWORD(v44);
    if ( m.len > SHIDWORD(v44) )
    {
      ya.array = (math_big_Word *)DWORD1(xa);
      if ( m.len == 1 )
      {
        z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        array = ya.array;
        v15 = 1;
        v14 = 1;
        v16 = z2.array;
        v13 = 1;
      }
      else
      {
        z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, m.len, m.len + 4);
        array = ya.array;
        v15 = m.len;
        v14 = m.len;
        v16 = z2.array;
        v13 = m.len + 4;
      }
    }
    else
    {
      v15 = m.len;
      v16 = zz_array;
    }

    if ( v16 != array )
    {
      zz_array_0 = v16;
      z_cap_3 = v14;
      HIDWORD(v48) = v13;
      runtime_memmove();
      v13 = HIDWORD(v48);
      v14 = z_cap_3;
      v15 = m.len;
      v16 = zz_array_0;
    }

    v17 = v13;
    v18 = v16;
  }

  zz_array = v18;
  HIDWORD(v44) = v17;
  ya.array = v16;
  v48 = __PAIR64__(v13, v14);
  z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v15, v15);
  k0 = -v9;
  ya.cap = (signed __int32)z2.array;
  *z2.array = 1;
  ((void (__fastcall *)(_DWORD, math_big_nat *, math_big_Word *, math_big_Word))loc_8EC10)(0, powers, z2.array, -v9);
  za.array = powers[0].array;
  *(_QWORD *)&za.len = 0;
  *(_QWORD *)&z2.array = __PAIR64__(m.len, v19);
  z2.cap = m.len;
  *(_DWORD *)u = ya.array;
  *(_QWORD *)&u[4] = v48;
  powers[0] = math_big_nat_montgomery(za, z2, *(math_big_nat *)u, m, k, m.len);
  z2.array = x_array_0;
  *(_QWORD *)&z2.len = __PAIR64__(x_cap_0, x_len_0);
  *(_DWORD *)u = ya.array;
  *(_QWORD *)&u[4] = v48;
  *(math_big_nat *)&xa = math_big_nat_montgomery(powers[1], z2, *(math_big_nat *)u, m, -v9, m.len);
  powers[1] = (math_big_nat)xa;
  for ( ii = 2; ii < 16; ii = v47 + 1 )
  {
    v47 = ii;
    x_len_0 = 3 * ii;
    *(math_big_nat *)&xa = math_big_nat_montgomery(powers[ii], powers[ii - 1], powers[1], m, k0, m.len);
    *(math_big_nat *)((char *)powers + 4 * x_len_0) = (math_big_nat)xa;
  }

  v22 = z.cap;
  v23 = m.len;
  if ( z.cap < m.len )
  {
    if ( m.len == 1 )
    {
      z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v23 = 1;
      v25 = z2.array;
      v22 = 1;
      v24 = 1;
    }
    else
    {
      z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, m.len, m.len + 4);
      v23 = m.len;
      v25 = z2.array;
      v22 = m.len + 4;
      v24 = m.len;
    }
  }
  else
  {
    v24 = m.len;
    v25 = z.array;
  }

  z_array_0 = v25;
  v41 = v23;
  z_cap_0 = v22;
  if ( v25 != powers[0].array )
  {
    runtime_memmove();
    v24 = m.len;
    v25 = z_array_0;
    v22 = z_cap_0;
    v23 = v41;
  }

  v26 = HIDWORD(v44);
  if ( v24 > SHIDWORD(v44) )
  {
    if ( v24 == 1 )
    {
      z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
      v22 = z_cap_0;
      v23 = v41;
      n = m.len;
      v24 = 1;
      v26 = 1;
    }
    else
    {
      v42 = v24 + 4;
      z2.array = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v24, v24 + 4);
      v22 = z_cap_0;
      v23 = v41;
      n = m.len;
      v24 = m.len;
      v26 = v42;
    }

    v28 = z2.array;
    v25 = z_array_0;
  }
  else
  {
    n = v24;
    v28 = zz_array;
  }

  v29 = y.len;
  v30 = y.len - 1;
  v31 = k0;
  v32 = m.cap;
  v33 = m.array;
  while ( v30 >= 0 )
  {
    if ( v29 <= v30 )
    {
      runtime_panicIndex();
    }

    x_len_0 = v30;
    v34 = y.array[v30];
    v49[1] = v24;
    j = 0;
    while ( j < 32 )
    {
      if ( v30 != y.len - 1 || j )
      {
        ya.len = (signed __int32)v25;
        v51 = v23;
        z_cap_2 = v22;
        za.array = v28;
        *(_QWORD *)&za.len = __PAIR64__(v26, v24);
        z2.array = v25;
        *(_QWORD *)&z2.len = __PAIR64__(v22, v23);
        *(_DWORD *)u = v25;
        *(_QWORD *)&u[4] = __PAIR64__(v22, v23);
        *(_DWORD *)&u[12] = v33;
        *(_QWORD *)&u[16] = __PAIR64__(v32, n);
        *(math_big_nat *)&xa = math_big_nat_montgomery(za, z2, *(math_big_nat *)u, *(math_big_nat *)&u[12], k0, n);
        zz_array = (math_big_Word *)xa;
        v44 = *(_QWORD *)((char *)&xa + 4);
        za.array = (math_big_Word *)ya.len;
        *(_QWORD *)&za.len = __PAIR64__(z_cap_2, v51);
        *(math_big_nat *)&xa = math_big_nat_montgomery(za, (math_big_nat)xa, (math_big_nat)xa, m, k0, m.len);
        x_cap_0 = DWORD1(xa);
        x_array_0 = (math_big_Word *)xa;
        z_cap_3 = DWORD2(xa);
        za.array = zz_array;
        *(_QWORD *)&za.len = v44;
        *(math_big_nat *)&xa = math_big_nat_montgomery(za, (math_big_nat)xa, (math_big_nat)xa, m, k0, m.len);
        zz_array = (math_big_Word *)xa;
        v44 = *(_QWORD *)((char *)&xa + 4);
        za.array = x_array_0;
        *(_QWORD *)&za.len = __PAIR64__(z_cap_3, x_cap_0);
        *(math_big_nat *)&xa = math_big_nat_montgomery(za, (math_big_nat)xa, (math_big_nat)xa, m, k0, m.len);
        v23 = DWORD1(xa);
        v25 = (math_big_Word *)xa;
        v22 = DWORD2(xa);
        n = m.len;
        v32 = m.cap;
        v33 = m.array;
        v26 = HIDWORD(v44);
        v24 = v44;
        v28 = zz_array;
      }

      zz_array = v25;
      v44 = __PAIR64__(v22, v23);
      za.array = v28;
      *(_QWORD *)&za.len = __PAIR64__(v26, v24);
      z2.array = v25;
      *(_QWORD *)&z2.len = __PAIR64__(v22, v23);
      *(math_big_nat *)u = powers[v34 >> 28];
      *(_DWORD *)&u[12] = v33;
      *(_QWORD *)&u[16] = __PAIR64__(v32, n);
      *(math_big_nat *)&xa = math_big_nat_montgomery(za, z2, *(math_big_nat *)u, *(math_big_nat *)&u[12], k0, n);
      v23 = DWORD1(xa);
      v25 = (math_big_Word *)xa;
      v22 = DWORD2(xa);
      v34 *= 16;
      n = m.len;
      v30 = x_len_0;
      v31 = k0;
      v32 = m.cap;
      v33 = m.array;
      j += 4;
      v26 = HIDWORD(v44);
      v24 = v44;
      v28 = zz_array;
    }

    --v30;
    v29 = y.len;
  }

  za.array = v28;
  *(_QWORD *)&za.len = __PAIR64__(v26, v24);
  z2.array = v25;
  *(_QWORD *)&z2.len = __PAIR64__(v22, v23);
  *(_QWORD *)u = __PAIR64__(n, ya.cap);
  *(_DWORD *)&u[8] = n;
  *(_DWORD *)&u[12] = v33;
  *(_QWORD *)&u[16] = __PAIR64__(v32, n);
  *(math_big_nat *)&xa = math_big_nat_montgomery(za, z2, *(math_big_nat *)u, *(math_big_nat *)&u[12], v31, n);
  zz_array = (math_big_Word *)xa;
  if ( math_big_nat_cmp((math_big_nat)xa, m) >= 0 )
  {
    za.array = zz_array;
    *(_QWORD *)&za.len = *(_QWORD *)((char *)&xa + 4);
    z2.array = zz_array;
    *(_QWORD *)&z2.len = *(_QWORD *)((char *)&xa + 4);
    *(math_big_nat *)&u[12] = math_big_nat_sub(za, z2, m);
    zz_array = *(math_big_Word **)&u[12];
    if ( math_big_nat_cmp(*(math_big_nat *)&u[12], m) >= 0 )
    {
      memset(&za, 0, sizeof(za));
      memset(&z2, 0, sizeof(z2));
      *(_DWORD *)u = zz_array;
      *(_QWORD *)&u[4] = *(_QWORD *)&u[16];
      *(math_big_nat *)((char *)&xa + 4) = math_big_nat_div(za, z2, *(math_big_nat *)u, m).r;
      v36 = *(_QWORD *)((char *)&xa + 4);
      v35 = HIDWORD(xa);
    }
    else
    {
      v35 = *(_DWORD *)&u[20];
      v36 = __PAIR64__(*(unsigned int *)&u[16], (unsigned int)zz_array);
    }
  }
  else
  {
    v35 = DWORD2(xa);
    v36 = __PAIR64__(DWORD1(xa), (unsigned int)zz_array);
  }

  while ( v36 > 0 && !*(_DWORD *)(v36 + 4 * (HIDWORD(v36) - 1)) )
  {
    --HIDWORD(v36);
  }

  if ( HIDWORD(v36) > v35 )
  {
    runtime_panicSliceAcap();
  }

  *(_QWORD *)&result.array = v36;
  result.cap = v35;
  return result;
}
