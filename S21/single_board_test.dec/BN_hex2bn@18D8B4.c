char *__fastcall BN_hex2bn(int ***a1, _BYTE *a2)
{
  _BYTE *v2; // r6
  int v3; // r3
  bool v4; // zf
  int v5; // r5
  _BYTE *v6; // r7
  unsigned int v7; // t1
  int **v8; // r8
  int v9; // r1
  int *v10; // r7
  int v11; // r3
  char *v12; // r10
  int v13; // r11
  char v14; // t1
  int v15; // r0
  int *v16; // r3
  int *v19; // [sp+8h] [bp-Ch]
  char *v20; // [sp+Ch] [bp-8h]

  if ( !a2 )
  {
    return nullptr;
  }

  v2 = a2;
  v3 = (unsigned __int8)*a2;
  if ( !*a2 )
  {
    return nullptr;
  }

  v4 = v3 == 45;
  v5 = 0;
  if ( v3 == 45 )
  {
    v2 = a2 + 1;
    v3 = 1;
  }

  v6 = v2 - 1;
  if ( !v4 )
  {
    v3 = 0;
  }

  v19 = (int *)v3;
  while ( 1 )
  {
    v7 = (unsigned __int8)*++v6;
    if ( !ossl_ctype_check(v7, 16) )
    {
      break;
    }

    if ( ++v5 == 536870912 )
    {
      return nullptr;
    }
  }

  if ( !v5 )
  {
    return nullptr;
  }

  v20 = (char *)v19 + v5;
  if ( a1 )
  {
    v8 = *a1;
    if ( *a1 )
    {
      BN_set_word(*a1, 0);
    }
    else
    {
      v8 = (int **)BN_new();
      if ( !v8 )
      {
        return nullptr;
      }
    }

    if ( 4 * v5 > 2147483584 || (v9 = (4 * v5 + 63) >> 6, v9 > (int)v8[2]) && !bn_expand2((int)v8, v9) )
    {
      if ( !*a1 )
      {
        BN_free((int)v8);
      }

      return nullptr;
    }

    v10 = nullptr;
    do
    {
      if ( v5 > 16 )
      {
        v11 = v5 - 16;
      }
      else
      {
        v11 = 0;
      }

      v12 = &v2[v11];
      v13 = 0;
      do
      {
        v14 = *v12++;
        v15 = OPENSSL_hexchar2int(v14);
        v13 = v15 & ~(v15 >> 31) | (16 * v13);
      }
      while ( &v2[v5] != v12 );

      v5 -= 16;
      v10 = (int *)((char *)v10 + 1);
      (*v8)[(_DWORD)v10 + 1073741823] = v13;
    }
    while ( v5 > 0 );

    v8[1] = v10;
    bn_correct_top(v8);
    v16 = v8[1];
    *a1 = v8;
    if ( v16 )
    {
      v8[3] = v19;
      return v20;
    }
  }

  return v20;
}
