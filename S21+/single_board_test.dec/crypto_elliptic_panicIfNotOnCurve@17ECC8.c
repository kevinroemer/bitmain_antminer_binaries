// crypto/elliptic.panicIfNotOnCurve
void __gostk crypto_elliptic_panicIfNotOnCurve(crypto_elliptic_Curve_0 curve, math_big_Int *x, math_big_Int *y)
{
  int v3; // r10
  int v4; // r1
  int v5; // r1
  int v6; // r2
  interface__0 e; // [sp+4h] [bp-10h]
  char v8; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( x->abs.len )
  {
    if ( x->neg )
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

  if ( v5 || (y->abs.len ? (!y->neg ? (v6 = 1) : (v6 = -1)) : (v6 = 0), v6) )
  {
    ((void (*)(void))curve.tab[1].Type)();
    if ( !v8 )
    {
      e._type = (internal_abi_Type *)&RTYPE_string;
      e.data = &sCryptoElliptic_66;
      runtime_gopanic(e);
    }
  }
}
