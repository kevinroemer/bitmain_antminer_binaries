int __fastcall divsi3_skip_div0_test(int result, unsigned int a2)
{
  char v2; // nf
  int v3; // r12
  unsigned int v4; // r3
  unsigned int v5; // r2
  _BOOL4 v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0

  v3 = result ^ a2;
  if ( v2 )
  {
    a2 = -a2;
  }

  if ( a2 == 1 )
  {
    if ( (v3 ^ result) < 0 )
    {
      return -result;
    }
  }
  else
  {
    v4 = result;
    if ( result < 0 )
    {
      v4 = -result;
    }

    if ( v4 <= a2 )
    {
      if ( v4 < a2 )
      {
        result = 0;
      }

      if ( v4 == a2 )
      {
        return (v3 >> 31) | 1;
      }
    }

    else if ( (a2 & (a2 - 1)) != 0 )
    {
      v5 = 31 - (__clz(a2) - __clz(v4));
      if ( v5 )
      {
        return ((int (__fastcall *)(_DWORD))((char *)&loc_97384 + 12 * v5))(0);
      }
      else
      {
        v6 = v4 >= a2 << 31;
        if ( v4 >= a2 << 31 )
        {
          v4 -= a2 << 31;
        }

        v7 = v6 + (v4 >= a2 << 30) + v6;
        if ( v4 >= a2 << 30 )
        {
          v4 -= a2 << 30;
        }

        v8 = v7 + (v4 >= a2 << 29) + v7;
        if ( v4 >= a2 << 29 )
        {
          v4 -= a2 << 29;
        }

        v9 = v8 + (v4 >= a2 << 28) + v8;
        if ( v4 >= a2 << 28 )
        {
          v4 -= a2 << 28;
        }

        v10 = v9 + (v4 >= a2 << 27) + v9;
        if ( v4 >= a2 << 27 )
        {
          v4 -= a2 << 27;
        }

        v11 = v10 + (v4 >= a2 << 26) + v10;
        if ( v4 >= a2 << 26 )
        {
          v4 -= a2 << 26;
        }

        v12 = v11 + (v4 >= a2 << 25) + v11;
        if ( v4 >= a2 << 25 )
        {
          v4 -= a2 << 25;
        }

        v13 = v12 + (v4 >= a2 << 24) + v12;
        if ( v4 >= a2 << 24 )
        {
          v4 -= a2 << 24;
        }

        v14 = v13 + (v4 >= a2 << 23) + v13;
        if ( v4 >= a2 << 23 )
        {
          v4 -= a2 << 23;
        }

        v15 = v14 + (v4 >= a2 << 22) + v14;
        if ( v4 >= a2 << 22 )
        {
          v4 -= a2 << 22;
        }

        v16 = v15 + (v4 >= a2 << 21) + v15;
        if ( v4 >= a2 << 21 )
        {
          v4 -= a2 << 21;
        }

        v17 = v16 + (v4 >= a2 << 20) + v16;
        if ( v4 >= a2 << 20 )
        {
          v4 -= a2 << 20;
        }

        v18 = v17 + (v4 >= a2 << 19) + v17;
        if ( v4 >= a2 << 19 )
        {
          v4 -= a2 << 19;
        }

        v19 = v18 + (v4 >= a2 << 18) + v18;
        if ( v4 >= a2 << 18 )
        {
          v4 -= a2 << 18;
        }

        v20 = v19 + (v4 >= a2 << 17) + v19;
        if ( v4 >= a2 << 17 )
        {
          v4 -= a2 << 17;
        }

        v21 = v20 + (v4 >= a2 << 16) + v20;
        if ( v4 >= a2 << 16 )
        {
          v4 -= a2 << 16;
        }

        v22 = v21 + (v4 >= a2 << 15) + v21;
        if ( v4 >= a2 << 15 )
        {
          v4 -= a2 << 15;
        }

        v23 = v22 + (v4 >= a2 << 14) + v22;
        if ( v4 >= a2 << 14 )
        {
          v4 -= a2 << 14;
        }

        v24 = v23 + (v4 >= a2 << 13) + v23;
        if ( v4 >= a2 << 13 )
        {
          v4 -= a2 << 13;
        }

        v25 = v24 + (v4 >= a2 << 12) + v24;
        if ( v4 >= a2 << 12 )
        {
          v4 -= a2 << 12;
        }

        v26 = v25 + (v4 >= a2 << 11) + v25;
        if ( v4 >= a2 << 11 )
        {
          v4 -= a2 << 11;
        }

        v27 = v26 + (v4 >= a2 << 10) + v26;
        if ( v4 >= a2 << 10 )
        {
          v4 -= a2 << 10;
        }

        v28 = v27 + (v4 >= a2 << 9) + v27;
        if ( v4 >= a2 << 9 )
        {
          v4 -= a2 << 9;
        }

        v29 = v28 + (v4 >= a2 << 8) + v28;
        if ( v4 >= a2 << 8 )
        {
          v4 -= a2 << 8;
        }

        v30 = v29 + (v4 >= a2 << 7) + v29;
        if ( v4 >= a2 << 7 )
        {
          v4 -= a2 << 7;
        }

        v31 = v30 + (v4 >= a2 << 6) + v30;
        if ( v4 >= a2 << 6 )
        {
          v4 -= a2 << 6;
        }

        v32 = v31 + (v4 >= 32 * a2) + v31;
        if ( v4 >= 32 * a2 )
        {
          v4 -= 32 * a2;
        }

        v33 = v32 + (v4 >= 16 * a2) + v32;
        if ( v4 >= 16 * a2 )
        {
          v4 -= 16 * a2;
        }

        v34 = v33 + (v4 >= 8 * a2) + v33;
        if ( v4 >= 8 * a2 )
        {
          v4 -= 8 * a2;
        }

        v35 = v34 + (v4 >= 4 * a2) + v34;
        if ( v4 >= 4 * a2 )
        {
          v4 -= 4 * a2;
        }

        v36 = v35 + (v4 >= 2 * a2) + v35;
        if ( v4 >= 2 * a2 )
        {
          v4 -= 2 * a2;
        }

        result = v36 + (v4 >= a2) + v36;
        if ( v3 < 0 )
        {
          return -result;
        }
      }
    }
    else
    {
      result = v4 >> (31 - __clz(a2));
      if ( v3 < 0 )
      {
        return -result;
      }
    }
  }

  return result;
}
