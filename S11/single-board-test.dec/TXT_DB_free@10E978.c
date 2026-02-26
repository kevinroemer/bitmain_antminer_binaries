void __fastcall TXT_DB_free(int *ptr)
{
  char *v2; // r2
  int v3; // r4
  int v4; // r5
  _DWORD *v5; // r3
  void *v6; // r0
  int v7; // r0
  int v8; // r9
  int v9; // r0
  int v10; // r2
  unsigned int v11; // r6
  int v12; // r8
  int v13; // r1
  int v14; // r5
  int i; // r4
  unsigned int v16; // r3
  void *v17; // t1
  void *v18; // r0
  void *v19; // r0
  int v20; // r6
  void *v21; // t1
  void *v22; // r0

  if ( ptr )
  {
    v2 = (char *)ptr[2];
    if ( v2 )
    {
      v3 = *ptr - 1;
      if ( v3 >= 0 )
      {
        v4 = 4 * v3;
        do
        {
          v5 = *(_DWORD **)&v2[v4];
          --v3;
          v4 -= 4;
          if ( v5 )
          {
            lh_free(v5);
            v2 = (char *)ptr[2];
          }
        }
        while ( v3 != -1 );
      }

      CRYPTO_free(v2);
    }

    v6 = (void *)ptr[3];
    if ( v6 )
    {
      CRYPTO_free(v6);
    }

    v7 = ptr[1];
    if ( v7 )
    {
      v8 = sk_num(v7) - 1;
      if ( v8 >= 0 )
      {
        do
        {
          v9 = sk_value((_DWORD *)ptr[1], v8);
          v10 = *ptr;
          v11 = v9;
          v12 = *(_DWORD *)(v9 + 4 * *ptr);
          v13 = *ptr;
          if ( v12 )
          {
            if ( v10 > 0 )
            {
              v14 = v9 - 4;
              for ( i = 0; i < v10; ++i )
              {
                v17 = *(void **)(v14 + 4);
                v14 += 4;
                v16 = (unsigned int)v17;
                v18 = v17;
                if ( v11 > (unsigned int)v17 || v12 < v16 )
                {
                  if ( v16 )
                  {
                    CRYPTO_free(v18);
                    v10 = *ptr;
                  }
                }
              }
            }
          }

          else if ( v10 > 0 )
          {
            v20 = v9 - 4;
            do
            {
              v21 = *(void **)(v20 + 4);
              v20 += 4;
              ++v12;
              v22 = v21;
              if ( v21 )
              {
                CRYPTO_free(v22);
                v13 = *ptr;
              }
            }
            while ( v13 > v12 );
          }

          v19 = (void *)sk_value((_DWORD *)ptr[1], v8--);
          CRYPTO_free(v19);
        }
        while ( v8 != -1 );
      }

      sk_free((_DWORD *)ptr[1]);
    }

    CRYPTO_free(ptr);
  }
}
