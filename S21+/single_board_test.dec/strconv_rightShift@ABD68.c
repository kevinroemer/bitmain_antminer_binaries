// strconv.rightShift
void __gostk strconv_rightShift(strconv_decimal *a, uint k)
{
  int v2; // r10
  int v3; // r1
  unsigned int v4; // r0
  int i; // r1
  int v6; // r4
  unsigned int v7; // r4
  bool j; // cf
  bool v9; // cf
  int v10; // r4
  int v11; // r4
  int v12; // r5
  unsigned int v13; // r7
  uint8 v14; // r6
  unsigned int v15; // r6
  int nd; // r3
  bool v17; // zf
  int v18; // r0
  unsigned int v19; // r4

  v3 = *(_DWORD *)(v2 + 8);
  v4 = 0;
  for ( i = 0; ; ++i )
  {
    v7 = v4 >> k;
    if ( k >= 256 )
    {
      v7 = 0;
    }

    if ( v7 )
    {
      v9 = k >= 256;
      goto LABEL_xDF0;
    }

    if ( i >= a->nd )
    {
      break;
    }

    if ( (unsigned int)i >= 800 )
    {
      runtime_panicIndex();
    }

    v6 = a->d[i] + 10 * v4;
    v4 = v6 - 48;
  }

  if ( !v4 )
  {
    a->nd = 0;
    return;
  }

  for ( j = k >= 256; ; j = k >= 256 )
  {
    v19 = v4 >> k;
    if ( j )
    {
      v19 = 0;
    }

    if ( v19 )
    {
      break;
    }

    v4 *= 10;
    ++i;
  }

  v9 = k >= 256;

LABEL_xDF0:
  a->dp = a->dp - i + 1;
  v10 = 1 << k;
  if ( v9 )
  {
    v10 = 0;
  }

  v11 = v10 - 1;
  v12 = 0;
  while ( i < a->nd )
  {
    if ( (unsigned int)i >= 800 )
    {
      runtime_panicIndex();
    }

    v14 = a->d[i];
    v13 = v4 >> k;
    if ( (unsigned int)v12 >= 800 )
    {
      runtime_panicIndex();
    }

    if ( k >= 256 )
    {
      LOBYTE(v13) = 0;
    }

    a->d[v12] = v13 + 48;
    ++i;
    ++v12;
    v4 = v14 + 10 * (v4 & v11) - 48;
  }

  while ( v4 )
  {
    v15 = v4 >> k;
    if ( k >= 256 )
    {
      v15 = 0;
    }

    if ( v12 >= 800 )
    {
      if ( v15 )
      {
        a->trunc = 1;
      }
    }
    else
    {
      if ( (unsigned int)v12 >= 800 )
      {
        runtime_panicIndex();
      }

      a->d[v12++] = v15 + 48;
    }

    v4 = 10 * (v4 & v11);
  }

  for ( a->nd = v12; ; a->nd = v18 )
  {
    nd = a->nd;
    v17 = nd == 0;
    if ( nd <= 0 )
    {
      break;
    }

    v18 = nd - 1;
    if ( (unsigned int)(nd - 1) >= 800 )
    {
      runtime_panicIndex();
    }

    if ( a->d[v18] != 48 )
    {
      v17 = nd == 0;
      break;
    }
  }

  if ( v17 )
  {
    a->dp = 0;
  }
}
