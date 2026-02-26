_DWORD *__fastcall ECDSA_METHOD_new(int *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r6
  _DWORD *v4; // r4
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD *v9; // r5
  int v10; // r1
  int v11; // r3

  v2 = CRYPTO_malloc(24, (int)"ecs_lib.c", 283);
  v3 = v2;
  if ( v2 )
  {
    if ( a1 )
    {
      v4 = v2;
      v5 = *a1;
      v6 = a1[1];
      v7 = a1[2];
      v8 = a1[3];
      v9 = a1 + 4;
      *v4 = v5;
      v4[1] = v6;
      v4[2] = v7;
      v4[3] = v8;
      v4 += 4;
      v10 = v9[1];
      v11 = *v9 | 2;
      *v4 = *v9;
      v4[1] = v10;
    }
    else
    {
      v11 = 2;
      v2[2] = 0;
      v2[1] = 0;
      v2[3] = 0;
      *v2 = 0;
    }

    v3[4] = v11;
  }
  else
  {
    ERR_put_error(42, 105, 65, (int)"ecs_lib.c", 285);
  }

  return v3;
}
