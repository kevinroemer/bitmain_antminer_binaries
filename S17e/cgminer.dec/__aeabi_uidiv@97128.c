// Alternative name is '__udivsi3'
// Alternative name is '.udivsi3_skip_div0_test'
unsigned int __fastcall _aeabi_uidiv(unsigned int result, unsigned int a2)
{
  unsigned int v2; // r3
  _BOOL4 v3; // r2
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r2
  int v9; // r2
  int v10; // r2
  int v11; // r2
  int v12; // r2
  int v13; // r2
  int v14; // r2
  int v15; // r2
  int v16; // r2
  int v17; // r2
  int v18; // r2
  int v19; // r2
  int v20; // r2
  int v21; // r2
  int v22; // r2
  int v23; // r2
  int v24; // r2
  int v25; // r2
  int v26; // r2
  int v27; // r2
  int v28; // r2
  int v29; // r2
  int v30; // r2
  int v31; // r2
  int v32; // r2
  int v33; // r2

  if ( a2 != 1 )
  {
    if ( a2 )
    {
      if ( result <= a2 )
      {
        return result == a2;
      }

      else if ( (a2 & (a2 - 1)) != 0 )
      {
        v2 = 31 - (__clz(a2) - __clz(result));
        if ( v2 )
        {
          return ((int (*)(void))((char *)&loc_97164 + 12 * v2))();
        }
        else
        {
          v3 = result >= a2 << 31;
          if ( result >= a2 << 31 )
          {
            result -= a2 << 31;
          }

          v4 = v3 + (result >= a2 << 30) + v3;
          if ( result >= a2 << 30 )
          {
            result -= a2 << 30;
          }

          v5 = v4 + (result >= a2 << 29) + v4;
          if ( result >= a2 << 29 )
          {
            result -= a2 << 29;
          }

          v6 = v5 + (result >= a2 << 28) + v5;
          if ( result >= a2 << 28 )
          {
            result -= a2 << 28;
          }

          v7 = v6 + (result >= a2 << 27) + v6;
          if ( result >= a2 << 27 )
          {
            result -= a2 << 27;
          }

          v8 = v7 + (result >= a2 << 26) + v7;
          if ( result >= a2 << 26 )
          {
            result -= a2 << 26;
          }

          v9 = v8 + (result >= a2 << 25) + v8;
          if ( result >= a2 << 25 )
          {
            result -= a2 << 25;
          }

          v10 = v9 + (result >= a2 << 24) + v9;
          if ( result >= a2 << 24 )
          {
            result -= a2 << 24;
          }

          v11 = v10 + (result >= a2 << 23) + v10;
          if ( result >= a2 << 23 )
          {
            result -= a2 << 23;
          }

          v12 = v11 + (result >= a2 << 22) + v11;
          if ( result >= a2 << 22 )
          {
            result -= a2 << 22;
          }

          v13 = v12 + (result >= a2 << 21) + v12;
          if ( result >= a2 << 21 )
          {
            result -= a2 << 21;
          }

          v14 = v13 + (result >= a2 << 20) + v13;
          if ( result >= a2 << 20 )
          {
            result -= a2 << 20;
          }

          v15 = v14 + (result >= a2 << 19) + v14;
          if ( result >= a2 << 19 )
          {
            result -= a2 << 19;
          }

          v16 = v15 + (result >= a2 << 18) + v15;
          if ( result >= a2 << 18 )
          {
            result -= a2 << 18;
          }

          v17 = v16 + (result >= a2 << 17) + v16;
          if ( result >= a2 << 17 )
          {
            result -= a2 << 17;
          }

          v18 = v17 + (result >= a2 << 16) + v17;
          if ( result >= a2 << 16 )
          {
            result -= a2 << 16;
          }

          v19 = v18 + (result >= a2 << 15) + v18;
          if ( result >= a2 << 15 )
          {
            result -= a2 << 15;
          }

          v20 = v19 + (result >= a2 << 14) + v19;
          if ( result >= a2 << 14 )
          {
            result -= a2 << 14;
          }

          v21 = v20 + (result >= a2 << 13) + v20;
          if ( result >= a2 << 13 )
          {
            result -= a2 << 13;
          }

          v22 = v21 + (result >= a2 << 12) + v21;
          if ( result >= a2 << 12 )
          {
            result -= a2 << 12;
          }

          v23 = v22 + (result >= a2 << 11) + v22;
          if ( result >= a2 << 11 )
          {
            result -= a2 << 11;
          }

          v24 = v23 + (result >= a2 << 10) + v23;
          if ( result >= a2 << 10 )
          {
            result -= a2 << 10;
          }

          v25 = v24 + (result >= a2 << 9) + v24;
          if ( result >= a2 << 9 )
          {
            result -= a2 << 9;
          }

          v26 = v25 + (result >= a2 << 8) + v25;
          if ( result >= a2 << 8 )
          {
            result -= a2 << 8;
          }

          v27 = v26 + (result >= a2 << 7) + v26;
          if ( result >= a2 << 7 )
          {
            result -= a2 << 7;
          }

          v28 = v27 + (result >= a2 << 6) + v27;
          if ( result >= a2 << 6 )
          {
            result -= a2 << 6;
          }

          v29 = v28 + (result >= 32 * a2) + v28;
          if ( result >= 32 * a2 )
          {
            result -= 32 * a2;
          }

          v30 = v29 + (result >= 16 * a2) + v29;
          if ( result >= 16 * a2 )
          {
            result -= 16 * a2;
          }

          v31 = v30 + (result >= 8 * a2) + v30;
          if ( result >= 8 * a2 )
          {
            result -= 8 * a2;
          }

          v32 = v31 + (result >= 4 * a2) + v31;
          if ( result >= 4 * a2 )
          {
            result -= 4 * a2;
          }

          v33 = v32 + (result >= 2 * a2) + v32;
          if ( result >= 2 * a2 )
          {
            result -= 2 * a2;
          }

          return v33 + (result >= a2) + v33;
        }
      }
      else
      {
        result >>= 31 - __clz(a2);
      }
    }
    else
    {
      if ( result )
      {
        result = -1;
      }

      return _aeabi_ldiv0(result);
    }
  }

  return result;
}
