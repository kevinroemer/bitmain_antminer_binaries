char *__fastcall BN_bn2hex(_DWORD *a1)
{
  int v2; // r3
  char *v3; // r6
  char *v4; // r3
  int v5; // r0
  int v6; // r0
  int v7; // r1
  int v8; // r12
  unsigned int v9; // r2
  unsigned int v10; // r8
  int v11; // r12
  char v12; // r2
  unsigned int v13; // r8
  int v14; // r12
  char v15; // r2
  unsigned int v16; // r8
  int v17; // r12
  char v18; // r2
  char v19; // r8
  char v20; // r2

  if ( !a1[3] )
  {
    v2 = a1[1];
    goto LABEL_xF88;
  }

  v2 = a1[1];
  if ( v2 )
  {
LABEL_xF88:
    v3 = CRYPTO_malloc(8 * v2 + 2, (int)"bn_print.c", 78);
    goto LABEL_xF96;
  }

  v3 = CRYPTO_malloc(3, (int)"bn_print.c", 76);

LABEL_xF96:
  if ( v3 )
  {
    if ( a1[3] )
    {
      *v3 = 45;
      v4 = v3 + 1;
    }
    else
    {
      v4 = v3;
    }

    v5 = a1[1];
    if ( !v5 )
    {
      *v4++ = 48;
      v5 = a1[1];
    }

    v6 = v5 - 1;
    if ( v6 >= 0 )
    {
      v7 = 4 * v6;
      v8 = 0;
      do
      {
        v9 = *(_DWORD *)(*a1 + v7);
        v10 = HIBYTE(v9);
        v11 = v8 | HIBYTE(v9);
        if ( v11 )
        {
          v11 = 1;
          v12 = Hex[(int)HIBYTE(v9) >> 4];
          v4[1] = Hex[v10 & 0xF];
          *v4 = v12;
          v4 += 2;
          v9 = *(_DWORD *)(*a1 + v7);
        }

        v13 = HIWORD(v9);
        v14 = BYTE2(v9) | v11;
        if ( v14 )
        {
          v14 = 1;
          v15 = Hex[(int)BYTE2(v9) >> 4];
          v4[1] = Hex[v13 & 0xF];
          *v4 = v15;
          v4 += 2;
          v9 = *(_DWORD *)(*a1 + v7);
        }

        v16 = v9 >> 8;
        v17 = BYTE1(v9) | v14;
        if ( v17 )
        {
          v17 = 1;
          v18 = Hex[(int)BYTE1(v9) >> 4];
          v4[1] = Hex[v16 & 0xF];
          *v4 = v18;
          v4 += 2;
          v9 = *(_DWORD *)(*a1 + v7);
        }

        v8 = (unsigned __int8)v9 | v17;
        if ( v8 )
        {
          v19 = Hex[v9 & 0xF];
          v8 = 1;
          v20 = Hex[(int)(unsigned __int8)v9 >> 4];
          v4[1] = v19;
          *v4 = v20;
          v4 += 2;
        }

        --v6;
        v7 -= 4;
      }
      while ( v6 != -1 );
    }

    *v4 = 0;
  }
  else
  {
    ERR_put_error(3, 105, 65, "bn_print.c", 81);
  }

  return v3;
}
