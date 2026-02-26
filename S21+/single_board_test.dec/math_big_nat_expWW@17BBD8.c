// math/big.nat.expWW
math_big_nat __gostk math_big_nat_expWW(math_big_nat z, unsigned int x, unsigned int y)
{
  int v3; // r10
  int v4; // r1
  signed __int32 v5; // r0
  unsigned int *v6; // r1
  signed __int32 v7; // r2
  unsigned int *v8; // r3
  math_big_nat v9; // [sp+10h] [bp-3Ch]
  math_big_nat v10; // [sp+1Ch] [bp-30h]
  math_big_nat m; // [sp+28h] [bp-24h] BYREF
  unsigned int v12; // [sp+44h] [bp-8h] BYREF
  unsigned int v13; // [sp+48h] [bp-4h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  if ( x )
  {
    v13 = x;
    v5 = 1;
    v6 = &v13;
  }
  else
  {
    v5 = 0;
    v6 = nullptr;
  }

  if ( y )
  {
    v12 = y;
    v7 = 1;
    v8 = &v12;
  }
  else
  {
    v7 = 0;
    v8 = nullptr;
  }

  *(_QWORD *)&v9.array = __PAIR64__(v5, (unsigned int)v6);
  v9.cap = v5;
  *(_QWORD *)&v10.array = __PAIR64__(v7, (unsigned int)v8);
  v10.cap = v7;
  memset(&m, 0, sizeof(m));
  return math_big_nat_expNN(z, v9, v10, m, 0);
}
