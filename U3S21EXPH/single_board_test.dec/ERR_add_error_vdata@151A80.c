void __fastcall ERR_add_error_vdata(int a1, int a2)
{
  _BYTE *v4; // r0
  void *v5; // r8
  int v6; // r4
  int v7; // r6
  int v8; // r7
  int v9; // r9
  const char *v10; // r5
  _BYTE *v11; // r0
  _DWORD *state; // r0
  int v13; // r3
  _DWORD *v14; // r4
  int v15; // r5
  int v16; // r6
  void *v17; // r0

  v4 = CRYPTO_malloc(81, (int)"err.c", 1089);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    *v4 = 0;
    if ( a1 > 0 )
    {
      v7 = a2 + 4;
      v8 = 0;
      v9 = 80;
      do
      {
        v10 = *(const char **)(v7 - 4);
        ++v8;
        v7 += 4;
        if ( v10 )
        {
          v6 += sub_4B2A4(v10);
          if ( v6 > v9 )
          {
            v11 = CRYPTO_realloc((int)v5, v6 + 21, (int)"err.c", 1102);
            v9 = v6 + 20;
            if ( !v11 )
            {
              CRYPTO_free(v5);
              return;
            }

            v5 = v11;
          }

          BUF_strlcat((char *)v5, v10, v9 + 1);
        }
      }
      while ( v8 != a1 );
    }

    state = ERR_get_state();
    v13 = state[98];
    v14 = state;
    if ( !v13 )
    {
      v13 = 15;
    }

    v15 = v13 + 34;
    v16 = v13 + 50;
    v17 = (void *)state[v13 + 34];
    if ( v17 )
    {
      if ( (v14[v16] & 1) != 0 )
      {
        CRYPTO_free(v17);
      }
    }

    v14[v15] = v5;
    v14[v16] = 3;
  }
}
