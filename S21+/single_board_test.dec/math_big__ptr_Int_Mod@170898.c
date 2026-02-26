// math/big.(*Int).Mod
math_big_Int *__gostk math_big__ptr_Int_Mod(math_big_Int *z, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  math_big_Int *v5; // r0
  math_big_Int *v6; // r1
  signed __int32 cap; // r2
  signed __int32 v8; // r3
  math_big_Int *v9; // r5
  signed __int32 len; // r6
  math_big_Word *array; // r7
  signed __int32 v12; // r8
  math_big_Int *v13; // r9
  int v14; // r12
  math_big_Int *v15; // r0
  math_big_Int *r; // [sp+10h] [bp-48h]
  math_big_Int *ra; // [sp+10h] [bp-48h]
  int v18; // [sp+1Ch] [bp-3Ch]
  int v19; // [sp+24h] [bp-34h]
  signed __int32 v20; // [sp+28h] [bp-30h]
  math_big_Int q; // [sp+38h] [bp-20h] BYREF
  bool neg; // [sp+48h] [bp-10h] BYREF
  math_big_Int *v23; // [sp+4Ch] [bp-Ch]
  signed __int32 v24; // [sp+50h] [bp-8h]
  int v25; // [sp+54h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = y;
  v6 = z;
  if ( y != z )
  {
    cap = z->abs.cap;
    if ( !cap )
    {
      v9 = y;
      goto LABEL_xA88;
    }

    v8 = y->abs.cap;
    if ( !v8 )
    {
      v9 = y;
      goto LABEL_xA88;
    }

    if ( &y->abs.array[v8 - 1] != &z->abs.array[cap - 1] )
    {
      v9 = y;
      goto LABEL_xA88;
    }
  }

  neg = 0;
  v23 = nullptr;
  v24 = 0;
  v25 = 0;
  v9 = (math_big_Int *)&neg;
  if ( y != (math_big_Int *)&neg )
  {
    len = y->abs.len;
    array = y->abs.array;
    if ( len > 0 )
    {
      v20 = y->abs.len;
      if ( len == 1 )
      {
        r = (math_big_Int *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, 1, 1);
        v6 = z;
        v9 = (math_big_Int *)&neg;
        len = 1;
        v13 = r;
        v14 = 1;
      }
      else
      {
        v18 = len + 4;
        ra = (math_big_Int *)runtime_makeslice((internal_abi_Type *)&RTYPE_math_big_Word, len, len + 4);
        v6 = z;
        v9 = (math_big_Int *)&neg;
        len = v20;
        v13 = ra;
        v14 = v18;
      }

      v5 = y;
    }
    else
    {
      v12 = y->abs.len;
      v13 = nullptr;
      v14 = 0;
    }

    if ( v13 != (math_big_Int *)array )
    {
      v19 = v14;
      runtime_memmove();
      v5 = y;
      v6 = z;
      v9 = (math_big_Int *)&neg;
      v14 = v19;
    }

    v24 = len;
    v25 = v14;
    v23 = v13;
    neg = v5->neg;
  }

LABEL_xA88:
  q.neg = 0;
  memset(&q.abs, 0, sizeof(q.abs));
  math_big__ptr_Int_QuoRem(&q, x, v5, v6);
  v15 = z;
  if ( z->neg )
  {
    if ( v9->neg )
    {
      math_big__ptr_Int_Sub(z, z, v9);
    }
    else
    {
      math_big__ptr_Int_Add(z, z, v9);
    }

    return z;
  }

  return v15;
}
