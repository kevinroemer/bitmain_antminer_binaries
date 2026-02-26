// math/big.(*Int).ModInverse
math_big_Int *__gostk math_big__ptr_Int_ModInverse(math_big_Int *z, math_big_Int *g, math_big_Int *n)
{
  math_big_Word *v3; // r8
  int v4; // r10
  int v5; // r1
  math_big_Int *v6; // r0
  math_big_Int *b; // r4
  signed __int32 len; // r5
  math_big_Word *array; // r6
  signed __int32 v10; // r7
  signed __int32 v11; // r9
  bool v12; // r0
  math_big_Int *v13; // r0
  math_big_Int *v14; // r0
  signed __int32 cap; // r1
  signed __int32 v16; // r2
  math_big_Word *v17; // r3
  math_big_Word *v18; // r4
  math_big_Int *a; // [sp+10h] [bp-80h]
  signed __int32 v20; // [sp+1Ch] [bp-74h]
  signed __int32 v21; // [sp+20h] [bp-70h]
  signed __int32 v22; // [sp+24h] [bp-6Ch]
  signed __int32 v23; // [sp+2Ch] [bp-64h]
  signed __int32 v24; // [sp+34h] [bp-5Ch]
  signed __int32 v25; // [sp+38h] [bp-58h]
  math_big_Word *v26; // [sp+44h] [bp-4Ch]
  math_big_Int x; // [sp+4Ch] [bp-44h] BYREF
  math_big_Int n2; // [sp+5Ch] [bp-34h] BYREF
  math_big_Int g2; // [sp+6Ch] [bp-24h] BYREF
  math_big_Int d; // [sp+7Ch] [bp-14h] BYREF
  math_big_Int *n_0; // [sp+8Ch] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = n;
  if ( n->neg )
  {
    n2.neg = 0;
    memset(&n2.abs, 0, sizeof(n2.abs));
    b = &n2;
    if ( n != &n2 )
    {
      len = n->abs.len;
      array = n->abs.array;
      if ( len > 0 )
      {
        v25 = n->abs.len;
        if ( len == 1 )
        {
          b = &n2;
          len = 1;
          v3 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v11 = 1;
        }
        else
        {
          v21 = len + 4;
          a = (math_big_Int *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
          b = &n2;
          len = v25;
          v3 = (math_big_Word *)a;
          v11 = v21;
        }

        v6 = n;
      }
      else
      {
        v10 = n->abs.len;
        v3 = nullptr;
        v11 = 0;
      }

      if ( v3 != array )
      {
        runtime_memmove();
        v6 = n;
        b = &n2;
      }

      n2.abs.len = len;
      n2.abs.cap = v11;
      n2.abs.array = v3;
      n2.neg = v6->neg;
    }

    if ( n2.abs.len )
    {
      v12 = !n2.neg;
    }
    else
    {
      v12 = 0;
    }

    n2.neg = v12;
  }
  else
  {
    b = n;
  }

  n_0 = b;
  v13 = g;
  if ( g->neg )
  {
    g2.neg = 0;
    memset(&g2.abs, 0, sizeof(g2.abs));
    v13 = math_big__ptr_Int_Mod(&g2, g, b);
    b = n_0;
  }

  d.neg = 0;
  memset(&d.abs, 0, sizeof(d.abs));
  x.neg = 0;
  memset(&x.abs, 0, sizeof(x.abs));
  math_big__ptr_Int_GCD(&d, &x, nullptr, v13, b);
  if ( math_big__ptr_Int_Cmp(&d, math_big_intOne) )
  {
    return nullptr;
  }

  if ( x.neg )
  {
    math_big__ptr_Int_Add(z, &x, n_0);
    return z;
  }
  else
  {
    v14 = z;
    if ( z != &x )
    {
      cap = z->abs.cap;
      v16 = x.abs.len;
      v17 = x.abs.array;
      if ( x.abs.len > cap )
      {
        v24 = x.abs.len;
        v26 = x.abs.array;
        if ( x.abs.len == 1 )
        {
          v18 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
          v14 = z;
          v17 = v26;
          v16 = 1;
          cap = 1;
        }
        else
        {
          v20 = x.abs.len + 4;
          v18 = (math_big_Word *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, x.abs.len, x.abs.len + 4);
          v14 = z;
          v17 = v26;
          v16 = v24;
          cap = v20;
        }
      }
      else
      {
        v18 = z->abs.array;
      }

      if ( v18 != v17 )
      {
        v22 = v16;
        v23 = cap;
        runtime_memmove();
        v14 = z;
        cap = v23;
        v16 = v22;
      }

      v14->abs.len = v16;
      v14->abs.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = (math_big_Word)v18;
        v3[1] = (math_big_Word)v14->abs.array;
      }

      v14->abs.array = v18;
      v14->neg = x.neg;
    }
  }

  return v14;
}
