// crypto/ecdsa.verifyLegacy
bool __gostk crypto_ecdsa_verifyLegacy(crypto_ecdsa_PublicKey_0 *pub, _slice_uint8 hash, _slice_uint8 sig)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r1
  _BYTE siga[44]; // [sp+4h] [bp-90h] BYREF
  __int64 v8; // [sp+30h] [bp-64h]
  internal_abi_ITab *c_tab; // [sp+38h] [bp-5Ch]
  math_big_Int *x1; // [sp+40h] [bp-54h]
  math_big_Int *w; // [sp+48h] [bp-4Ch]
  math_big_Int *u2; // [sp+4Ch] [bp-48h]
  math_big_Int *u1; // [sp+50h] [bp-44h]
  uint8 *sBytes_array; // [sp+54h] [bp-40h]
  math_big_Int *e; // [sp+58h] [bp-3Ch]
  void *data; // [sp+5Ch] [bp-38h]
  math_big_Int *N; // [sp+60h] [bp-34h]
  math_big_Int z; // [sp+64h] [bp-30h] BYREF
  math_big_Int g; // [sp+74h] [bp-20h] BYREF
  math_big_Int v20; // [sp+84h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  *(retval_19A8DC *)&siga[12] = crypto_ecdsa_parseSignature(sig);
  if ( *(_DWORD *)&siga[36] )
  {
    return 0;
  }

  sBytes_array = *(uint8 **)&siga[24];
  v8 = *(_QWORD *)&siga[28];
  memset(siga, 0, 12);
  v20.abs = math_big_nat_setBytes(*(math_big_nat *)siga, *(_slice_uint8 *)&siga[12]);
  v20.neg = 0;
  memset(siga, 0, 12);
  *(_DWORD *)&siga[12] = *(_DWORD *)&siga[24];
  *(_QWORD *)&siga[16] = *(_QWORD *)&siga[28];
  *(math_big_nat *)&siga[24] = math_big_nat_setBytes(*(math_big_nat *)siga, *(_slice_uint8 *)&siga[12]);
  g.abs = *(math_big_nat *)&siga[24];
  g.neg = 0;
  c_tab = pub->Curve.tab;
  data = pub->Curve.data;
  *(_DWORD *)&siga[4] = ((int (__gostk *)(void *))pub->Curve.tab[1].Hash)(data);
  if ( !v20.abs.len || !g.abs.len )
  {
    return 0;
  }

  N = *(math_big_Int **)(*(_DWORD *)&siga[4] + 4);
  if ( math_big__ptr_Int_Cmp(&v20, N) >= 0 || math_big__ptr_Int_Cmp(&g, N) >= 0 )
  {
    return 0;
  }

  e = crypto_ecdsa_hashToInt(hash, (crypto_elliptic_Curve_0)__PAIR64__((unsigned int)data, (unsigned int)c_tab));
  z.neg = 0;
  memset(&z.abs, 0, sizeof(z.abs));
  w = math_big__ptr_Int_ModInverse(&z, &g, N);
  u1 = math_big__ptr_Int_Mul(e, e, w);
  math_big__ptr_Int_Mod(u1, u1, N);
  u2 = math_big__ptr_Int_Mul(w, &v20, w);
  math_big__ptr_Int_Mod(u2, u2, N);
  math_big__ptr_Int_Bytes(u1);
  ((void (__gostk *)(void *))c_tab[1].Fun[0])(data);
  x1 = *(math_big_Int **)&siga[16];
  *(_slice_uint8 *)&siga[4] = math_big__ptr_Int_Bytes(u2);
  ((void (__gostk *)(void *, math_big_Int *, math_big_Int *, _DWORD, _DWORD))c_tab[2].Inter)(
    data,
    pub->X,
    pub->Y,
    *(_DWORD *)&siga[4],
    *(_DWORD *)&siga[8]);
  *(_DWORD *)&siga[20] = ((int (__gostk *)(void *, math_big_Int *, math_big_Int *, _DWORD, _DWORD))c_tab->Fun[0])(
                           data,
                           x1,
                           e,
                           *(_DWORD *)&siga[24],
                           *(_DWORD *)&siga[28]);
  if ( *(_DWORD *)(*(_DWORD *)&siga[20] + 8) )
  {
    if ( **(_BYTE **)&siga[20] )
    {
      v5 = -1;
    }
    else
    {
      v5 = 1;
    }
  }
  else
  {
    v5 = 0;
  }

  if ( !v5 )
  {
    if ( *(_DWORD *)(*(_DWORD *)&siga[24] + 8) )
    {
      v6 = **(_BYTE **)&siga[24] ? -1 : 1;
    }
    else
    {
      v6 = 0;
    }

    if ( !v6 )
    {
      return 0;
    }
  }

  math_big__ptr_Int_Mod(*(math_big_Int **)&siga[20], *(math_big_Int **)&siga[20], N);
  return math_big__ptr_Int_Cmp(*(math_big_Int **)&siga[20], &v20) == 0;
}
