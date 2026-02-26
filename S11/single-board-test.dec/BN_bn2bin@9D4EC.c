int __fastcall BN_bn2bin(int *a1, _BYTE *a2)
{
  int result; // r0
  int v4; // r4
  int v5; // r0
  int v6; // r2
  unsigned int v7; // r3
  _UNKNOWN **v8; // r0
  bool v9; // zf
  char *v10; // r3
  int v11; // r3
  int v12; // r3
  int v13; // r0
  int v14; // r3
  int v15; // r3
  int v16; // r6
  unsigned int v17; // r2
  char v18; // r5
  bool v19; // zf
  char *v20; // r3

  result = a1[1];
  if ( result )
  {
    v4 = *a1;
    v5 = result - 1;
    v6 = 32 * v5;
    v7 = *(_DWORD *)(*a1 + 4 * v5);
    v8 = (_UNKNOWN **)HIWORD(v7);
    if ( HIWORD(v7) )
    {
      v19 = (v7 & 0xFF000000) == 0;
      if ( (v7 & 0xFF000000) != 0 )
      {
        v8 = &const_one_8200;
      }
      else
      {
        v7 = (unsigned int)&const_one_8200;
      }

      if ( v19 )
      {
        v20 = (char *)*((unsigned __int8 *)v8 + v7 + 20);
      }
      else
      {
        v20 = (char *)v8 + HIBYTE(v7);
      }

      if ( v19 )
      {
        v11 = (int)(v20 + 16);
      }
      else
      {
        v11 = (unsigned __int8)v20[20];
      }

      if ( !v19 )
      {
        v11 += 24;
      }
    }
    else
    {
      v9 = (v7 & 0xFF00) == 0;
      if ( (v7 & 0xFF00) != 0 )
      {
        v10 = (char *)&const_one_8200 + (v7 >> 8);
      }
      else
      {
        v10 = (char *)&const_one_8200 + v7;
      }

      if ( v9 )
      {
        v11 = (unsigned __int8)v10[20];
      }
      else
      {
        v11 = (unsigned __int8)v10[20] + 8;
      }
    }

    v12 = v6 + v11;
    v13 = v12 + 14;
    v14 = v12 + 7;
    if ( v14 >= 0 )
    {
      v13 = v14;
    }

    result = v13 >> 3;
    v15 = result - 1;
    if ( result )
    {
      while ( 1 )
      {
        v16 = (v15 + 3) & (v15 >> 31);
        if ( v15 >= 0 )
        {
          v16 = v15;
        }

        v17 = (unsigned int)(v15 >> 31) >> 30;
        v18 = (v15-- + v17) & 3;
        *a2++ = *(_DWORD *)(v4 + 4 * (v16 >> 2)) >> (8 * (v18 - v17));
        if ( v15 == -1 )
        {
          break;
        }

        v4 = *a1;
      }
    }
  }

  return result;
}
