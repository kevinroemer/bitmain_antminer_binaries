// crypto/elliptic.(*CurveParams).doubleJacobian
retval_18149C __gostk crypto_elliptic__ptr_CurveParams_doubleJacobian(
        crypto_elliptic_CurveParams *curve,
        math_big_Int *x,
        math_big_Int *y,
        math_big_Int *z)
{
  math_big_Word **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r1
  math_big_Int *v8; // r0
  math_big_Word *array; // r1
  signed __int32 cap; // r2
  int v11; // r3
  math_big_Word v12; // r4
  math_big_Word *v13; // r5
  math_big_Word v14; // r6
  math_big_Word *v15; // r2
  math_big_Int *v16; // r3
  signed __int32 v17; // r5
  math_big_Int *v18; // r0
  int v19; // r1
  math_big_Int *v20; // r0
  int v21; // r1
  math_big_Int *v22; // r0
  int v23; // r1
  math_big_Word *v24; // r2
  math_big_Int *v25; // r3
  math_big_Int *v26; // r0
  int v27; // r1
  math_big_Word *v28; // r2
  math_big_Int *v29; // r3
  math_big_Int *v30; // r0
  int v31; // r1
  math_big_nat abs; // [sp+4h] [bp-A0h] BYREF
  math_big_nat v33; // [sp+10h] [bp-94h]
  math_big_nat v34; // [sp+20h] [bp-84h]
  signed __int32 v35; // [sp+2Ch] [bp-78h]
  int v36; // [sp+30h] [bp-74h]
  signed __int32 v37; // [sp+34h] [bp-70h]
  math_big_Word v38; // [sp+38h] [bp-6Ch]
  math_big_Int *z3; // [sp+3Ch] [bp-68h]
  math_big_Int *x3; // [sp+44h] [bp-60h]
  math_big_Int *y3; // [sp+4Ch] [bp-58h]
  math_big_Int *gamma; // [sp+50h] [bp-54h]
  math_big_Int *delta; // [sp+54h] [bp-50h]
  math_big_Int *beta; // [sp+58h] [bp-4Ch]
  math_big_Int *alpha2; // [sp+5Ch] [bp-48h]
  math_big_Int *alpha; // [sp+60h] [bp-44h]
  math_big_Int v47; // [sp+64h] [bp-40h] BYREF
  math_big_Int v48; // [sp+74h] [bp-30h] BYREF
  math_big_Int v49; // [sp+84h] [bp-20h] BYREF
  math_big_Int v50; // [sp+94h] [bp-10h] BYREF
  retval_18149C result; // [sp+B8h] [bp+14h]

  v6 = *(_DWORD *)(v5 + 8);
  v50.neg = 0;
  memset(&v50.abs, 0, sizeof(v50.abs));
  delta = math_big__ptr_Int_Mul(&v50, z, z);
  math_big__ptr_Int_Mod(delta, delta, curve->P);
  v49.neg = 0;
  memset(&v49.abs, 0, sizeof(v49.abs));
  gamma = math_big__ptr_Int_Mul(&v49, y, y);
  math_big__ptr_Int_Mod(gamma, gamma, curve->P);
  abs.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  v33.array = (math_big_Word *)math_big__ptr_Int_Sub((math_big_Int *)abs.len, x, delta);
  if ( v33.array[2] )
  {
    if ( *(_BYTE *)v33.array )
    {
      v7 = -1;
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = 0;
  }

  alpha = (math_big_Int *)v33.array;
  if ( v7 == -1 )
  {
    math_big__ptr_Int_Add((math_big_Int *)v33.array, (math_big_Int *)v33.array, curve->P);
  }

  v48.neg = 0;
  memset(&v48.abs, 0, sizeof(v48.abs));
  alpha2 = math_big__ptr_Int_Add(&v48, x, delta);
  math_big__ptr_Int_Mul((math_big_Int *)v33.array, (math_big_Int *)v33.array, alpha2);
  v8 = alpha2;
  array = v33.array;
  if ( alpha2 != (math_big_Int *)v33.array )
  {
    cap = alpha2->abs.cap;
    v11 = v33.array[2];
    v12 = v33.array[1];
    if ( cap < v11 )
    {
      v38 = v33.array[2];
      if ( v11 == 1 )
      {
        v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v8 = alpha2;
        array = v33.array;
        v11 = 1;
        cap = 1;
      }
      else
      {
        v35 = v11 + 4;
        v13 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, v11, v11 + 4);
        v8 = alpha2;
        array = v33.array;
        v11 = v38;
        cap = v35;
      }
    }
    else
    {
      v13 = alpha2->abs.array;
      v14 = v33.array[2];
    }

    if ( v13 != (math_big_Word *)v12 )
    {
      v37 = cap;
      v36 = v11;
      runtime_memmove();
      v8 = alpha2;
      array = v33.array;
      cap = v37;
      v11 = v36;
    }

    v8->abs.len = v11;
    v8->abs.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v13;
      v4[1] = v8->abs.array;
    }

    v8->abs.array = v13;
    v8->neg = *(_BYTE *)array;
  }

  abs = *(math_big_nat *)(array + 1);
  v34 = math_big_nat_shl(abs, abs, 1u);
  v15 = v34.array;
  v16 = alpha;
  alpha->abs.len = v34.len;
  alpha->abs.cap = v34.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v15;
    v4[1] = v16->abs.array;
  }

  v16->abs.array = v15;
  math_big__ptr_Int_Add(v16, v16, alpha2);
  beta = math_big__ptr_Int_Mul(alpha2, x, gamma);
  abs.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  x3 = math_big__ptr_Int_Mul((math_big_Int *)abs.len, alpha, alpha);
  v47.neg = 0;
  memset(&v47.abs, 0, sizeof(v47.abs));
  v17 = beta->abs.cap;
  memset(&abs, 0, sizeof(abs));
  v34 = math_big_nat_shl(abs, beta->abs, 3u);
  v47.abs = v34;
  v47.neg = beta->neg;
  math_big__ptr_Int_Mod(&v47, &v47, curve->P);
  math_big__ptr_Int_Sub(x3, x3, &v47);
  v18 = x3;
  if ( x3->abs.len )
  {
    if ( x3->neg )
    {
      v19 = -1;
    }
    else
    {
      v19 = 1;
    }
  }
  else
  {
    v19 = 0;
  }

  if ( v19 == -1 )
  {
    math_big__ptr_Int_Add(x3, x3, curve->P);
    v18 = x3;
  }

  math_big__ptr_Int_Mod(v18, v18, curve->P);
  abs.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_math_big_Int);
  z3 = math_big__ptr_Int_Add((math_big_Int *)abs.len, y, z);
  math_big__ptr_Int_Mul(z3, z3, z3);
  math_big__ptr_Int_Sub(z3, z3, gamma);
  v20 = z3;
  if ( z3->abs.len )
  {
    if ( z3->neg )
    {
      v21 = -1;
    }
    else
    {
      v21 = 1;
    }
  }
  else
  {
    v21 = 0;
  }

  if ( v21 == -1 )
  {
    math_big__ptr_Int_Add(z3, z3, curve->P);
    v20 = z3;
  }

  math_big__ptr_Int_Sub(v20, v20, delta);
  v22 = z3;
  if ( z3->abs.len )
  {
    if ( z3->neg )
    {
      v23 = -1;
    }
    else
    {
      v23 = 1;
    }
  }
  else
  {
    v23 = 0;
  }

  if ( v23 == -1 )
  {
    math_big__ptr_Int_Add(z3, z3, curve->P);
    v22 = z3;
  }

  math_big__ptr_Int_Mod(v22, v22, curve->P);
  abs = beta->abs;
  v34 = math_big_nat_shl(abs, abs, 2u);
  v24 = v34.array;
  v25 = beta;
  beta->abs.len = v34.len;
  beta->abs.cap = v34.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v24;
    v4[1] = v25->abs.array;
  }

  v25->abs.array = v24;
  math_big__ptr_Int_Sub(v25, v25, x3);
  v26 = beta;
  if ( beta->abs.len )
  {
    if ( beta->neg )
    {
      v27 = -1;
    }
    else
    {
      v27 = 1;
    }
  }
  else
  {
    v27 = 0;
  }

  if ( v27 == -1 )
  {
    math_big__ptr_Int_Add(beta, beta, curve->P);
    v26 = beta;
  }

  y3 = math_big__ptr_Int_Mul(alpha, alpha, v26);
  math_big__ptr_Int_Mul(gamma, gamma, gamma);
  abs = gamma->abs;
  v34 = math_big_nat_shl(abs, abs, 3u);
  v28 = v34.array;
  v29 = gamma;
  gamma->abs.len = v34.len;
  gamma->abs.cap = v34.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v4 = v28;
    v4[1] = v29->abs.array;
  }

  v29->abs.array = v28;
  math_big__ptr_Int_Mod(v29, v29, curve->P);
  math_big__ptr_Int_Sub(y3, y3, gamma);
  v30 = y3;
  if ( y3->abs.len )
  {
    if ( y3->neg )
    {
      v31 = -1;
    }
    else
    {
      v31 = 1;
    }
  }
  else
  {
    v31 = 0;
  }

  if ( v31 == -1 )
  {
    math_big__ptr_Int_Add(y3, y3, curve->P);
    v30 = y3;
  }

  math_big__ptr_Int_Mod(v30, v30, curve->P);
  result._r0 = x3;
  result._r1 = y3;
  result._r2 = z3;
  return result;
}
