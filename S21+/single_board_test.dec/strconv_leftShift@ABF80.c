// strconv.leftShift
void __gostk strconv_leftShift(strconv_decimal *a, uint k)
{
  int v2; // r10
  int v3; // r1
  int nd; // r1
  strconv_leftCheat *v5; // r6
  int delta; // r3
  uint8 *str; // r2
  __int32 len; // r4
  int i; // r6
  unsigned int v10; // r7
  unsigned int v11; // r8
  int v12; // r2
  int v13; // r4
  unsigned int v14; // r1
  int v15; // r6
  unsigned int v16; // r6
  unsigned int v17; // r8
  unsigned int v18; // r6
  int v19; // r0
  unsigned int v20; // r2
  int v21; // r2
  int v22; // r2
  bool v23; // zf
  int v24; // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( k >= strconv_leftcheats.len )
  {
    runtime_panicIndexU();
  }

  nd = a->nd;
  v5 = &strconv_leftcheats.array[k];
  delta = v5->delta;
  if ( (unsigned int)nd > 800 )
  {
    runtime_panicSliceAlen();
  }

  str = v5->cutoff.str;
  len = v5->cutoff.len;
  for ( i = 0; i < len; ++i )
  {
    if ( i >= nd )
    {
      goto LABEL_xC00C;
    }

    v10 = a->d[i];
    v11 = str[i];
    if ( v11 != v10 )
    {
      if ( v10 >= v11 )
      {
        break;
      }

LABEL_xC00C:
      --delta;
      break;
    }
  }

  v12 = delta + nd;
  v13 = nd - 1;
  v14 = 0;
  while ( v13 >= 0 )
  {
    if ( (unsigned int)v13 >= 800 )
    {
      runtime_panicIndex();
    }

    v15 = (a->d[v13] - 48) << k;
    --v12;
    if ( k >= 256 )
    {
      v15 = 0;
    }

    v16 = v14 + v15;
    v17 = v16 / 10;
    v18 = v16 % 10;
    if ( v12 >= 800 )
    {
      if ( v18 )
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

      a->d[v12] = v18 + 48;
    }

    --v13;
    v14 = v17;
  }

  while ( v14 )
  {
    v19 = v12 - 1;
    v20 = v14 % 10;
    if ( v19 >= 800 )
    {
      if ( v20 )
      {
        a->trunc = 1;
      }
    }
    else
    {
      if ( (unsigned int)v19 >= 800 )
      {
        runtime_panicIndex();
      }

      a->d[v19] = v20 + 48;
    }

    v14 /= 10u;
    v12 = v19;
  }

  v21 = a->nd + delta;
  a->nd = v21;
  if ( v21 >= 800 )
  {
    a->nd = 800;
  }

  a->dp += delta;
  while ( 1 )
  {
    v22 = a->nd;
    v23 = v22 == 0;
    if ( v22 <= 0 )
    {
      break;
    }

    v24 = v22 - 1;
    if ( (unsigned int)(v22 - 1) >= 800 )
    {
      runtime_panicIndex();
    }

    if ( a->d[v24] != 48 )
    {
      v23 = v22 == 0;
      break;
    }

    a->nd = v24;
  }

  if ( v23 )
  {
    a->dp = 0;
  }
}
