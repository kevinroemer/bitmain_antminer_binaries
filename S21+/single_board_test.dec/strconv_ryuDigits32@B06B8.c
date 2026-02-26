// strconv.ryuDigits32
void __gostk strconv_ryuDigits32(
        strconv_decimalSlice *d,
        uint32 lower,
        uint32 central,
        uint32 upper,
        bool c0,
        bool cup,
        int endindex)
{
  int v7; // r10
  int v8; // r1
  uint32 v9; // r2
  _BOOL4 v10; // r3
  _BOOL4 v12; // r5
  int v14; // r0
  int v15; // r1
  uint32 v16; // r9
  uint32 v17; // lr
  uint32 v18; // r12
  uint32 v19; // r2
  _BOOL4 v20; // r4
  unsigned __int32 v21; // r3
  int v22; // r0
  int nd; // r6
  uint32 v24; // r6
  uint32 v25; // r4
  unsigned int v26; // r12
  char v27; // r12
  uint8 *v28; // r4

  v8 = *(_DWORD *)(v7 + 8);
  v9 = upper;
  if ( !upper )
  {
    d->dp = endindex + 1;
    return;
  }

  v10 = cup;
  v12 = c0;
  v14 = 0;
  v15 = 0;
  while ( v9 )
  {
    v16 = central / 10;
    v17 = v9 / 10;
    v18 = central % 10;
    if ( v9 / 10 < (lower + 9) / 10 )
    {
      break;
    }

    v19 = v16 + 1;
    if ( v16 + 1 == (lower + 9) / 10 )
    {
      if ( v17 <= central / 10 )
      {
        v19 = central / 10;
      }
      else
      {
        v18 = 0;
        v10 = 0;
      }
    }
    else
    {
      v19 = central / 10;
    }

    v20 = v12 && v15 == 0;
    lower = (lower + 9) / 10;
    ++v14;
    v15 = v18;
    v12 = v20;
    central = v19;
    v9 = v17;
  }

  if ( v14 > 0 )
  {
    if ( v15 > 5 )
    {
      goto LABEL_x7DC;
    }

    if ( v15 != 5 )
    {
      v10 = 0;
      goto LABEL_x7E8;
    }

    if ( v12 )
    {
      v10 = (central & 1) != 0;
    }
    else
    {
LABEL_x7DC:
      v10 = 1;
    }
  }

LABEL_x7E8:
  if ( central < v9 && v10 )
  {
    ++central;
  }

  v21 = endindex - v14;
  v22 = endindex - v14;
  while ( 1 )
  {
    nd = d->nd;
    if ( (int)v21 <= nd )
    {
      break;
    }

    v24 = central / 100;
    v25 = central % 100;
    v26 = 2 * v25 + 1;
    if ( v26 >= 200 )
    {
      runtime_panicIndexU();
    }

    v27 = a00010203040506[v26];
    if ( v21 >= d->d.len )
    {
      runtime_panicIndex();
    }

    d->d.array[v21] = v27;
    if ( 2 * v25 >= 200 )
    {
      runtime_panicIndexU();
    }

    v28 = (uint8 *)&a00010203040506[2 * v25];
    if ( d->d.len <= v21 - 1 )
    {
      runtime_panicIndex();
    }

    d->d.array[v21 - 1] = *v28;
    v21 -= 2;
    central = v24;
  }

  if ( v21 == nd )
  {
    if ( v21 >= d->d.len )
    {
      runtime_panicIndex();
    }

    d->d.array[v21] = central + 48;
  }

  d->nd = v22 + 1;
  d->dp = endindex + 1;
}
