int __fastcall ssl_cipher_strength_sort(_DWORD **a1, _DWORD *a2)
{
  _DWORD *v2; // r3
  int v5; // r5
  size_t v6; // r4
  int v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r8
  _DWORD *i; // r3
  char *v11; // r12
  int v12; // t1
  _DWORD *v13; // r4
  _DWORD *v14; // r0
  _DWORD *v15; // lr
  _DWORD *v16; // r3
  _DWORD *v17; // r2
  int v18; // r1
  int v19; // r6

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    do
    {
      if ( v2[1] )
      {
        if ( v5 < *(_DWORD *)(*v2 + 40) )
        {
          v5 = *(_DWORD *)(*v2 + 40);
        }
      }

      v2 = (_DWORD *)v2[3];
    }
    while ( v2 );

    v6 = 4 * (v5 + 1);
    v7 = v6;
  }
  else
  {
    v7 = 4;
    v5 = 0;
    v6 = 4;
  }

  v8 = (_DWORD *)CRYPTO_malloc(v7, "ssl_ciph.c", 1124);
  v9 = v8;
  if ( v8 )
  {
    memset(v8, 0, v6);
    for ( i = *a1; i; i = (_DWORD *)i[3] )
    {
      if ( i[1] )
      {
        ++v9[*(_DWORD *)(*i + 40)];
      }
    }

    if ( v5 >= 0 )
    {
      v11 = (char *)&v9[v5 + 1];
      do
      {
        v12 = *((_DWORD *)v11 - 1);
        v11 -= 4;
        if ( v12 > 0 )
        {
          v13 = (_DWORD *)*a2;
          v14 = *a1;
          v15 = (_DWORD *)*a2;
          if ( *a2 && v14 )
          {
            v16 = *a1;
            do
            {
              v17 = (_DWORD *)v16[3];
              if ( v5 != *(_DWORD *)(*v16 + 40) || !v16[1] )
              {
                goto LABEL_x9CE;
              }

              if ( v16 == v15 )
              {
                v15 = v16;

LABEL_x9CE:
                if ( v13 == v16 )
                {
                  break;
                }

                goto LABEL_x9D2;
              }

              v18 = v16[4];
              if ( v16 == v14 )
              {
                v14 = (_DWORD *)v16[3];
              }

              v19 = v16[3];
              if ( v18 )
              {
                *(_DWORD *)(v18 + 12) = v17;
                v19 = v16[3];
              }

              if ( v19 )
              {
                *(_DWORD *)(v19 + 16) = v18;
              }

              v15[3] = v16;
              v16[4] = v15;
              v15 = v16;
              v16[3] = 0;
              if ( v13 == v16 )
              {
                break;
              }

LABEL_x9D2:
              v16 = v17;
            }
            while ( v17 );
          }

          *a1 = v14;
          *a2 = v15;
        }
      }
      while ( v5-- != 0 );
    }

    CRYPTO_free(v9);
    return 1;
  }
  else
  {
    ERR_put_error(20, 231, 65, "ssl_ciph.c", 1126);
    return 0;
  }
}
