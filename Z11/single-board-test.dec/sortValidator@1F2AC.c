int __fastcall sortValidator(_DWORD *a1, int a2)
{
  int v2; // r3
  unsigned int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r1
  int v8; // r2
  _BYTE v10[4]; // [sp+14h] [bp+Ch] BYREF
  signed int v11; // [sp+48h] [bp+40h] BYREF
  _BYTE v12[12]; // [sp+4Ch] [bp+44h] BYREF
  _BYTE v13[12]; // [sp+6Ch] [bp+64h] BYREF
  _BYTE v14[1356]; // [sp+8Ch] [bp+84h] BYREF
  _BYTE src[32]; // [sp+DCCh] [bp+DC4h] BYREF
  _DWORD s[8]; // [sp+DECh] [bp+DE4h] BYREF
  _DWORD v17[511]; // [sp+E0Ch] [bp+E04h] BYREF
  char *v18; // [sp+160Ch] [bp+1604h]
  char *v19; // [sp+1610h] [bp+1608h]
  signed int v20; // [sp+1614h] [bp+160Ch]
  void *v21; // [sp+1618h] [bp+1610h]
  int v22; // [sp+161Ch] [bp+1614h]
  unsigned int v23; // [sp+1620h] [bp+1618h]
  int v24; // [sp+1624h] [bp+161Ch]
  int v25; // [sp+1628h] [bp+1620h]
  unsigned int v26; // [sp+162Ch] [bp+1624h]
  int v27; // [sp+1630h] [bp+1628h]
  unsigned int v28; // [sp+1634h] [bp+162Ch]
  const void *v29; // [sp+1638h] [bp+1630h]
  int v30; // [sp+163Ch] [bp+1634h]
  int v31; // [sp+1640h] [bp+1638h]
  _DWORD *v32; // [sp+1644h] [bp+163Ch]
  unsigned int i4; // [sp+1648h] [bp+1640h]
  size_t i3; // [sp+164Ch] [bp+1644h]
  int i2; // [sp+1650h] [bp+1648h]
  int i1; // [sp+1654h] [bp+164Ch]
  int nn; // [sp+1658h] [bp+1650h]
  unsigned int mm; // [sp+165Ch] [bp+1654h]
  int kk; // [sp+1660h] [bp+1658h]
  unsigned int jj; // [sp+1664h] [bp+165Ch]
  size_t ii; // [sp+1668h] [bp+1660h]
  int n; // [sp+166Ch] [bp+1664h]
  unsigned int m; // [sp+1670h] [bp+1668h]
  int k; // [sp+1674h] [bp+166Ch]
  int j; // [sp+1678h] [bp+1670h]
  int i; // [sp+167Ch] [bp+1674h]
  size_t v47; // [sp+1680h] [bp+1678h]
  char *v48; // [sp+1684h] [bp+167Ch]
  char *v49; // [sp+1688h] [bp+1680h]
  int v50; // [sp+168Ch] [bp+1684h]
  size_t v51; // [sp+1690h] [bp+1688h]
  size_t v52; // [sp+1694h] [bp+168Ch]

  v32 = a1;
  v31 = *a1;
  v30 = a1[1];
  v29 = (const void *)a1[2];
  v28 = v31 / (v30 + 1);
  v2 = v28 + 7;
  if ( (int)(v28 + 7) < 0 )
  {
    v2 = v28 + 14;
  }

  v27 = v2 >> 3;
  v26 = (v2 >> 3) * (v30 + 1);
  v25 = 512 / v31;
  v24 = v31 * (512 / v31) / 8;
  v23 = ((v31 / (v30 + 1) + 1) << v30) / 8;
  v22 = 512;
  v52 = 4;
  v51 = 512;
  v50 = 0;
  compare_size = 3;
  expandArray(a2, v23, (int)v17, 2048, v28 + 1, 1u);
  memset(s, 0, 30u);
  v49 = (char *)malloc(17408u);
  v48 = (char *)malloc(17408u);
  v21 = nullptr;
  v47 = 0;
  memset(src, 0, 30u);
  for ( i = 0; i < v22; ++i )
  {
    for ( j = i + 1; j < v22; ++j )
    {
      if ( v17[i] == v17[j] )
      {
        v50 = 1;
        goto LABEL_x20252;
      }
    }
  }

  for ( k = 0; k < v22; ++k )
  {
    v20 = _bswap_32(v17[k]);
    generateHash(v29, v20 / v25, v10, v24);
    expandArray((int)&v10[v31 * (v20 % v25) / 8], v31 / 8, (int)v13, v26, v28, 0);
    for ( m = 0; m < v26; ++m )
    {
      *((_BYTE *)s + m) ^= v13[m];
    }

    memcpy(&v49[k * (v52 + v26)], v13, v26);
    memcpy(&v49[v26 + k * (v52 + v26)], &v17[k], v52);
  }

  if ( isZero((int)s, 30u) )
  {
    memset(s, 0, 30u);
    for ( n = 0; n <= 8; ++n )
    {
      qsort(v49, v51, v26 + v52, compareSR);
      v47 = 0;
      for ( ii = 0; ii < v51; ii += 2 )
      {
        for ( jj = 0; jj < v26; ++jj )
        {
          src[jj] = v49[jj + (ii + 1) * (v52 + v26)] ^ v49[jj + ii * (v52 + v26)];
        }

        memcpy(&v48[(ii >> 1) * (v26 + 2 * v52)], src, v26);
        memcpy(&v48[v26 + (ii >> 1) * (v26 + 2 * v52)], &v49[v26 + ii * (v52 + v26)], v52);
        memcpy(&v48[v52 + (ii >> 1) * (v26 + 2 * v52) + v26], &v49[v26 + (ii + 1) * (v52 + v26)], v52);
        ++v47;
      }

      v52 *= 2;
      v19 = v49;
      v49 = v48;
      v48 = v19;
      v51 = v47;
      compare_size += 3;
    }

    for ( kk = 0; kk < 512; ++kk )
    {
      v3 = _bswap_32(*(_DWORD *)&v49[4 * kk + v26]);
      *(_DWORD *)&v14[4 * kk + 1344] = v3;
    }

    for ( mm = 0; mm <= 8; ++mm )
    {
      for ( nn = 0; nn < 512; nn += 2 << mm )
      {
        sort_pair((int)&v14[4 * nn + 1344], 1 << mm);
      }
    }

    v52 = 4;
    v51 = 512;
    for ( i1 = 0; i1 < v22; ++i1 )
    {
      v11 = *(_DWORD *)&v14[4 * i1 + 1344];
      generateHash(v29, v11 / v25, v10, v24);
      expandArray((int)&v10[v31 * (v11 % v25) / 8], v31 / 8, (int)v12, v26, v28, 0);
      v11 = _bswap_32(*(_DWORD *)&v14[4 * i1 + 1344]);
      memcpy(&v49[i1 * (v52 + v26)], v12, v26);
      memcpy(&v49[v26 + i1 * (v52 + v26)], &v11, v52);
      v21 = (void *)bin2hex(&v49[i1 * (v52 + v26)], 34);
      free(v21);
    }

    for ( i2 = 0; i2 <= 8; ++i2 )
    {
      v47 = 0;
      for ( i3 = 0; i3 < v51; i3 += 2 )
      {
        for ( i4 = 0; i4 < v26; ++i4 )
        {
          src[i4] = v49[i4 + (i3 + 1) * (v52 + v26)] ^ v49[i4 + i3 * (v52 + v26)];
        }

        memcpy(&v48[(i3 >> 1) * (v26 + 2 * v52)], src, v26);
        memcpy(&v48[v26 + (i3 >> 1) * (v26 + 2 * v52)], &v49[v26 + i3 * (v52 + v26)], v52);
        memcpy(&v48[v52 + (i3 >> 1) * (v26 + 2 * v52) + v26], &v49[v26 + (i3 + 1) * (v52 + v26)], v52);
        ++v47;
      }

      v52 *= 2;
      v18 = v49;
      v49 = v48;
      v48 = v18;
      v51 = v47;
      compare_size += 3;
    }

    getIndices((int)v49, v26, 2048, 20, (int)v14, 1344u);
    v21 = (void *)bin2hex(v14, 1344);
    free(v21);
    v21 = (void *)bin2hex(v49, v52 + v26);
    free(v21);
    v4 = *((_DWORD *)v49 + 1);
    v5 = *((_DWORD *)v49 + 2);
    v6 = *((_DWORD *)v49 + 3);
    s[0] = *(_DWORD *)v49;
    s[1] = v4;
    s[2] = v5;
    s[3] = v6;
    v7 = *((_DWORD *)v49 + 5);
    v8 = *((_DWORD *)v49 + 6);
    s[4] = *((_DWORD *)v49 + 4);
    s[5] = v7;
    s[6] = v8;
    LOWORD(s[7]) = *((_WORD *)v49 + 14);
    if ( !isZero((int)s, 30u) )
    {
      v50 = 3;
    }
  }
  else
  {
    v50 = 2;
  }

LABEL_x20252:
  free(v49);
  free(v48);
  return v50;
}
