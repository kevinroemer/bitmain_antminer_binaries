// crypto/internal/edwards25519.(*Point).VarTimeDoubleScalarBaseMult
crypto_internal_edwards25519_Point_0 *__gostk crypto_internal_edwards25519__ptr_Point_VarTimeDoubleScalarBaseMult(
        crypto_internal_edwards25519_Point_0 *v,
        crypto_internal_edwards25519_Scalar *a,
        crypto_internal_edwards25519_Point_0 *A,
        crypto_internal_edwards25519_Scalar *b)
{
  int v4; // r10
  int v5; // r1
  int j; // r0
  sync_Once_1 *v7; // r2
  char v8; // t1
  int v9; // r3
  crypto_internal_edwards25519_nafLookupTable5 *v10; // r1
  int8 *v11; // r2
  retval_19E854 *p_q; // r1
  int8 v13; // t1
  int8 *v14; // r2
  retval_19E854 *v15; // r1
  int8 v16; // t1
  int k; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int m; // r0
  int v22; // r0
  int v23; // r2
  unsigned int v24; // r2
  unsigned int v25; // r2
  int v26; // r3
  int v27; // [sp+0h] [bp-A98h]
  sync_Once_1 *o; // [sp+4h] [bp-A94h]
  interface__0 oa; // [sp+4h] [bp-A94h]
  retval_19E854 q; // [sp+Ch] [bp-A8Ch] BYREF
  int8 bNaf[256]; // [sp+10Ch] [bp-98Ch] BYREF
  int8 aNaf[256]; // [sp+20Ch] [bp-88Ch] BYREF
  int i; // [sp+30Ch] [bp-78Ch]
  crypto_internal_edwards25519_nafLookupTable5 v34; // [sp+310h] [bp-788h] BYREF
  crypto_internal_edwards25519_projP2 p; // [sp+810h] [bp-288h] BYREF
  crypto_internal_edwards25519_projP1xP1 v36; // [sp+888h] [bp-210h] BYREF
  crypto_internal_edwards25519_affineCached v37; // [sp+928h] [bp-170h] BYREF
  crypto_internal_edwards25519_projCached v38; // [sp+9A0h] [bp-F8h] BYREF
  _BYTE v39[40]; // [sp+A40h] [bp-58h] BYREF
  _BYTE v40[40]; // [sp+A68h] [bp-30h] BYREF
  crypto_internal_edwards25519_Point_0 *v41; // [sp+A90h] [bp-8h]
  crypto_internal_edwards25519_Point_0 *v42; // [sp+A94h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v42 = A;
  for ( j = 0; j <= 0; j = 1 )
  {
    v41 = v42;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECA8)(0, v40);
    v8 = v7->done.v;
    o = v7;
    *(_DWORD *)q.arr = 40;
    runtime_memequal();
    if ( q.arr[4] )
    {
      ((void (__fastcall *)(_DWORD, _BYTE *, crypto_internal_edwards25519_field_Element *, int, int, sync_Once_1 *, _BYTE *))loc_8ECA8)(
        0,
        v39,
        &v41->y,
        v9,
        v27,
        o,
        v40);
      *(_DWORD *)q.arr = 40;
      runtime_memequal();
      oa._type = (internal_abi_Type *)&RTYPE_string;
      oa.data = (void *)&buf;
      runtime_gopanic(oa);
    }
  }

  sync__ptr_Once_Do(&crypto_internal_edwards25519_basepointNafTablePrecomp.initOnce, (func)&off_32386C);
  v10 = &v34;
  do
  {
    LODWORD(v10->points[0].YplusX.l0) = 0;
    v10 = (crypto_internal_edwards25519_nafLookupTable5 *)((char *)v10 + 4);
  }
  while ( (int)v10 <= (int)&v34.points[7].T2d.l4 + 4 );

  crypto_internal_edwards25519__ptr_nafLookupTable5_FromP3(&v34, A);
  q = crypto_internal_edwards25519__ptr_Scalar_nonAdjacentForm(a, 5u);
  v11 = aNaf;
  p_q = &q;
  do
  {
    v13 = p_q->arr[0];
    p_q = (retval_19E854 *)((char *)p_q + 1);
    *v11++ = v13;
  }
  while ( (int)p_q <= (int)&q.arr[255] );

  q = crypto_internal_edwards25519__ptr_Scalar_nonAdjacentForm(b, 8u);
  v14 = bNaf;
  v15 = &q;
  do
  {
    v16 = v15->arr[0];
    v15 = (retval_19E854 *)((char *)v15 + 1);
    *v14++ = v16;
  }
  while ( (int)v15 <= (int)&q.arr[255] );

  for ( k = 255; k >= 0; --k )
  {
    if ( (unsigned int)k >= 256 )
    {
      runtime_panicIndex();
    }

    if ( aNaf[k] || bNaf[k] )
    {
      break;
    }
  }

  v18 = ((int (__fastcall *)(_DWORD, crypto_internal_edwards25519_projCached *))loc_8EC30)(0, &v38);
  v19 = ((int (__fastcall *)(int, crypto_internal_edwards25519_affineCached *))loc_8EC58)(v18, &v37);
  v20 = ((int (__fastcall *)(int, crypto_internal_edwards25519_projP1xP1 *))loc_8EC30)(v19, &v36);
  ((void (__fastcall *)(int, crypto_internal_edwards25519_projP2 *))loc_8EC58)(v20, &p);
  ((void (*)(void))loc_8F084)();
  ((void (*)(void))loc_8F084)();
  ((void (*)(void))loc_8F084)();
  for ( m = 255; m >= 0; m = i - 1 )
  {
    i = m;
    *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_projP1xP1_Double(&v36, &p);
    v22 = i;
    if ( (unsigned int)i >= 256 )
    {
      runtime_panicIndex();
    }

    v23 = aNaf[i];
    if ( v23 > 0 )
    {
      *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_Point_fromP1xP1(v, &v36);
      v25 = (aNaf[i] + ((unsigned __int8)aNaf[i] >> 7)) << 24 >> 25;
      if ( v25 >= 8 )
      {
        runtime_panicIndex();
      }

      qmemcpy(&v38, &v34.points[v25], 28u);
      *(_DWORD *)&q.arr[4] = crypto_internal_edwards25519__ptr_projP1xP1_Add(&v36, v, &v38);
      v22 = i;
    }

    else if ( v23 < 0 )
    {
      *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_Point_fromP1xP1(v, &v36);
      v24 = (int)((((unsigned int)(-16777216 * aNaf[i]) >> 31) - aNaf[i]) << 24) >> 25;
      if ( v24 >= 8 )
      {
        runtime_panicIndex();
      }

      qmemcpy(&v38, &v34.points[v24], 28u);
      *(_DWORD *)&q.arr[4] = crypto_internal_edwards25519__ptr_projP1xP1_Sub(&v36, v, &v38);
      v22 = i;
    }

    v26 = bNaf[v22];
    if ( v26 > 0 )
    {
      *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_Point_fromP1xP1(v, &v36);
      if ( (unsigned int)((bNaf[i] + ((unsigned __int8)bNaf[i] >> 7)) << 24 >> 25) >= 64 )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8EFE4)();
      *(_DWORD *)&q.arr[4] = crypto_internal_edwards25519__ptr_projP1xP1_AddAffine(&v36, v, &v37);
    }

    else if ( v26 < 0 )
    {
      *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_Point_fromP1xP1(v, &v36);
      if ( (unsigned int)((int)((((unsigned int)(-16777216 * bNaf[i]) >> 31) - bNaf[i]) << 24) >> 25) >= 64 )
      {
        runtime_panicIndex();
      }

      ((void (*)(void))loc_8EFE4)();
      *(_DWORD *)&q.arr[4] = crypto_internal_edwards25519__ptr_projP1xP1_SubAffine(&v36, v, &v37);
    }

    *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_projP2_FromP1xP1(&p, &v36);
  }

  *(_DWORD *)q.arr = crypto_internal_edwards25519__ptr_Point_fromP2(v, &p);
  return v;
}
