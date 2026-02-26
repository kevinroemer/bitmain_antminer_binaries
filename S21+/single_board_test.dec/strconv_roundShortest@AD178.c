// strconv.roundShortest
void __gostk strconv_roundShortest(strconv_decimal *d, uint64 mant, int exp, strconv_floatInfo *flt)
{
  int v4; // r10
  int v5; // r1
  strconv_decimal *p_a; // r1
  unsigned int v7; // r4
  uint v8; // r5
  unsigned int v9; // r6
  uint v10; // r7
  int v11; // r3
  bool v12; // r4
  bool v13; // nf
  int v14; // r3
  uint64 v15; // r4
  strconv_decimal *v16; // r1
  unsigned int v17; // r1
  unsigned __int8 v18; // r3
  int v19; // r5
  int nd; // r6
  int v21; // r4
  uint8 v22; // r7
  uint8 v23; // r8
  uint8 v24; // r12
  _BOOL4 v25; // r4
  _BOOL4 v26; // r7
  int v27; // r3
  uint8 v28; // r3
  int v29; // r3
  bool v30; // zf
  int v31; // r0
  int v32; // r0
  int minexp; // [sp+10h] [bp-66Ch]
  int explo_0; // [sp+14h] [bp-668h]
  int v35; // [sp+18h] [bp-664h]
  strconv_decimal v36; // [sp+24h] [bp-658h] BYREF
  strconv_decimal a; // [sp+350h] [bp-32Ch] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  if ( HIDWORD(mant) == 0 && (_DWORD)mant == 0 )
  {
    d->nd = 0;
  }
  else
  {
    minexp = flt->bias + 1;
    if ( exp <= minexp || (signed int)(100 * (exp - flt->mantbits)) > 332 * (d->dp - d->nd) )
    {
      p_a = &a;
      do
      {
        *(_DWORD *)p_a->d = 0;
        p_a = (strconv_decimal *)((char *)p_a + 4);
      }
      while ( (int)p_a <= (int)&a.neg );

      strconv__ptr_decimal_Assign(&a, 2 * mant + 1);
      strconv__ptr_decimal_Shift(&a, exp - flt->mantbits - 1);
      v7 = 1 << flt->mantbits;
      v8 = 32 - flt->mantbits;
      v9 = 1u >> v8;
      v10 = flt->mantbits - 32;
      v11 = 1 << v10;
      if ( flt->mantbits >= 256 )
      {
        v7 = 0;
      }

      v12 = (unsigned int)mant > v7;
      v13 = (signed int)(flt->mantbits - 288) < 0;
      if ( v10 >= 256 )
      {
        v11 = 0;
      }

      v13 = (signed int)(-224 - flt->mantbits) < 0;
      if ( v8 >= 256 )
      {
        v9 = 0;
      }

      if ( HIDWORD(mant) > (v9 | v11) || HIDWORD(mant) == (v9 | v11) && v12 )
      {
        v14 = exp;
      }
      else
      {
        v14 = exp;
        if ( exp != minexp )
        {
          v14 = exp - 1;
          v15 = 2 * mant - 1;

LABEL_x334:
          explo_0 = v14;
          v16 = &v36;
          do
          {
            *(_DWORD *)v16->d = 0;
            v16 = (strconv_decimal *)((char *)v16 + 4);
          }
          while ( (int)v16 <= (int)&v36.neg );

          strconv__ptr_decimal_Assign(&v36, 2 * v15 + 1);
          strconv__ptr_decimal_Shift(&v36, explo_0 - flt->mantbits - 1);
          v17 = 0;
          v18 = 0;
          while ( 1 )
          {
            v19 = v17 - a.dp + d->dp;
            nd = d->nd;
            if ( nd <= v19 )
            {
              return;
            }

            v21 = v36.dp + v17 - a.dp;
            if ( v21 < 0 || v36.nd <= v21 )
            {
              v22 = 48;
            }
            else
            {
              if ( (unsigned int)v21 >= 800 )
              {
                runtime_panicIndex();
              }

              v22 = v36.d[v21];
            }

            if ( v19 < 0 )
            {
              v23 = 48;
            }
            else
            {
              if ( (unsigned int)v19 >= 800 )
              {
                v32 = v17 - a.dp + d->dp;
                runtime_panicIndex();
              }

              v23 = d->d[v19];
            }

            if ( (int)v17 >= a.nd )
            {
              v24 = 48;
            }
            else
            {
              if ( v17 >= 800 )
              {
                runtime_panicIndex();
              }

              v24 = a.d[v17];
            }

            if ( v23 == v22 )
            {
              v25 = (mant & 1) == 0 && v36.nd == v21 + 1;
            }
            else
            {
              v25 = 1;
            }

            if ( !v18 )
            {
              v35 = d->nd;
              if ( (unsigned __int8)(v23 + 1) < (unsigned int)v24 )
              {
                nd = d->nd;
                v18 = 2;
                goto LABEL_x520;
              }

              if ( v24 != v23 )
              {
                nd = d->nd;
                v18 = 1;
                goto LABEL_x520;
              }

              nd = d->nd;
            }

            if ( v18 == 1 && (v23 != 57 || v24 != 48) )
            {
              v18 = 2;
            }

LABEL_x520:
            if ( v18 )
            {
              v26 = (mant & 1) == 0 || v18 > 1u || a.nd > (int)(v17 + 1);
            }
            else
            {
              v26 = 0;
            }

            if ( v25 )
            {
              if ( v26 )
              {
                strconv__ptr_decimal_Round(d, v19 + 1);
              }
              else
              {
                v27 = v19 + 1;
                if ( v19 + 1 >= 0 && nd > v27 )
                {
                  for ( d->nd = v27; ; d->nd = v31 )
                  {
                    v29 = d->nd;
                    v30 = v29 == 0;
                    if ( v29 <= 0 )
                    {
                      break;
                    }

                    v31 = v29 - 1;
                    if ( (unsigned int)(v29 - 1) >= 800 )
                    {
                      runtime_panicIndex();
                    }

                    if ( d->d[v31] != 48 )
                    {
                      v30 = v29 == 0;
                      break;
                    }
                  }

                  if ( v30 )
                  {
                    d->dp = 0;
                  }
                }
              }

              return;
            }

            if ( v26 )
            {
              if ( v19 + 1 >= 0 && nd > v19 + 1 )
              {
                while ( v19 >= 0 )
                {
                  if ( (unsigned int)v19 >= 800 )
                  {
                    runtime_panicIndex();
                  }

                  v28 = d->d[v19];
                  if ( v28 < 57u )
                  {
                    d->d[v19] = v28 + 1;
                    d->nd = v19 + 1;
                    return;
                  }

                  --v19;
                }

                d->d[0] = 49;
                d->nd = 1;
                ++d->dp;
              }

              return;
            }

            ++v17;
          }
        }
      }

      v15 = mant - 1;
      goto LABEL_x334;
    }
  }
}
