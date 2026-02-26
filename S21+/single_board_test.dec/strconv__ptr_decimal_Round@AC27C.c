// strconv.(*decimal).Round
void __gostk strconv__ptr_decimal_Round(strconv_decimal *a, int nd)
{
  int v2; // r10
  int v3; // r1
  int v4; // r3
  unsigned int v5; // r4
  bool v6; // cf
  _BOOL4 v7; // r3
  int i; // r3
  int v9; // r3
  bool v10; // zf
  int v11; // r0
  uint8 v12; // r4

  v3 = *(_DWORD *)(v2 + 8);
  if ( nd < 0 )
  {
    return;
  }

  v4 = a->nd;
  if ( nd >= v4 )
  {
    return;
  }

  if ( (unsigned int)nd >= 800 )
  {
    runtime_panicIndex();
  }

  v5 = a->d[nd];
  v6 = v5 >= 53;
  if ( v5 != 53 )
  {
    goto LABEL_x30C;
  }

  if ( v4 != nd + 1 )
  {
    v6 = 1;

LABEL_x30C:
    v7 = v6;
    goto LABEL_x314;
  }

  if ( a->trunc )
  {
    goto LABEL_x31C;
  }

  v7 = nd > 0 && ((a->d[nd - 1] - 48) & 1) != 0;

LABEL_x314:
  if ( v7 )
  {
LABEL_x31C:
    for ( i = nd - 1; i >= 0; --i )
    {
      if ( (unsigned int)i >= 800 )
      {
        runtime_panicIndex();
      }

      v12 = a->d[i];
      if ( v12 < 57u )
      {
        a->d[i] = v12 + 1;
        a->nd = i + 1;
        return;
      }
    }

    a->d[0] = 49;
    a->nd = 1;
    ++a->dp;
    return;
  }

  for ( a->nd = nd; ; a->nd = v11 )
  {
    v9 = a->nd;
    v10 = v9 == 0;
    if ( v9 <= 0 )
    {
      break;
    }

    v11 = v9 - 1;
    if ( (unsigned int)(v9 - 1) >= 800 )
    {
      runtime_panicIndex();
    }

    if ( a->d[v11] != 48 )
    {
      v10 = v9 == 0;
      break;
    }
  }

  if ( v10 )
  {
    a->dp = 0;
  }
}
