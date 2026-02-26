int __fastcall SSL_client_hello_get1_extensions_present(int result, int *a2, unsigned int *a3)
{
  int v3; // r3
  bool v4; // zf
  unsigned int v5; // r4
  int v6; // r6
  int v7; // r3
  int v8; // r6
  int v9; // r5
  int v12; // r6
  int v13; // r5
  int v14; // r1
  unsigned int v15; // r7
  _DWORD *v16; // r3
  unsigned int v17; // r0
  unsigned int v18; // r2

  v3 = *(_DWORD *)(result + 1480);
  if ( !v3 )
  {
    return 0;
  }

  v4 = a3 == nullptr;
  if ( a3 )
  {
    v4 = a2 == nullptr;
  }

  if ( v4 )
  {
    result = 0;
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }

  if ( !v4 )
  {
    v6 = *(_DWORD *)(v3 + 612);
    if ( !v6 )
    {
      goto LABEL_x12A;
    }

    v7 = *(_DWORD *)(v3 + 616);
    v8 = v7 + 24 * v6;
    do
    {
      v9 = *(_DWORD *)(v7 + 8);
      v7 += 24;
      if ( v9 )
      {
        ++v5;
      }
    }
    while ( v8 != v7 );

    if ( v5 )
    {
      v12 = result;
      v13 = CRYPTO_malloc(4 * v5, "ssl/ssl_lib.c", 5201);
      if ( v13 )
      {
        v14 = *(_DWORD *)(v12 + 1480);
        v15 = *(_DWORD *)(v14 + 612);
        if ( !v15 )
        {
LABEL_x180:
          *a2 = v13;
          *a3 = v5;
          return 1;
        }

        v16 = *(_DWORD **)(v14 + 616);
        v17 = 0;
        while ( 1 )
        {
          ++v17;
          if ( v16[2] )
          {
            v18 = v16[5];
            if ( v5 <= v18 )
            {
              CRYPTO_free(v13, "ssl/ssl_lib.c", 5218);
              return 0;
            }

            *(_DWORD *)(v13 + 4 * v18) = v16[4];
            v15 = *(_DWORD *)(v14 + 612);
          }

          v16 += 6;
          if ( v17 >= v15 )
          {
            goto LABEL_x180;
          }
        }
      }

      ERR_put_error(20, 627, 65, "ssl/ssl_lib.c", 5203);
      return 0;
    }
    else
    {
LABEL_x12A:
      result = 1;
      *a2 = 0;
      *a3 = 0;
    }
  }

  return result;
}
