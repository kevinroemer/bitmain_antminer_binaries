int __fastcall BN_kronecker(void **a1, void **a2, int *a3)
{
  void **v6; // r6
  void **v7; // r7
  int v9; // r3
  int v10; // r2
  int v11; // r8
  int i; // r4
  void *v13; // r3
  int v14; // r1
  int j; // r4
  void *v16; // r3
  int v17; // r2
  int v18; // r2
  void *v19; // r3
  void **v20; // r2

  BN_CTX_start((int)a3);
  v6 = (void **)BN_CTX_get(a3);
  v7 = (void **)BN_CTX_get(a3);
  if ( v7 )
  {
    if ( !BN_copy(v6, a1) || !BN_copy(v7, a2) )
    {
      goto LABEL_x140;
    }

    v9 = (int)v7[1];
    v10 = (int)v6[1];
    if ( !v9 )
    {
      if ( v10 == 1 )
      {
        v11 = *(_DWORD *)*v6 == 1;
      }
      else
      {
        v11 = (int)v7[1];
      }

      goto LABEL_x180;
    }

    if ( v10 > 0 && (*(_DWORD *)*v6 & 1) != 0 )
    {
      goto LABEL_x1A8;
    }

    if ( v9 <= 0 )
    {
LABEL_x2A6:
      v11 = 0;
      goto LABEL_x180;
    }

    v11 = *(_DWORD *)*v7 & 1;
    if ( v11 )
    {
LABEL_x1A8:
      for ( i = 0; !BN_is_bit_set(v7, i); ++i )
      {
        ;
      }

      if ( BN_rshift((int **)v7, (int **)v7, i) )
      {
        v13 = v6[1];
        if ( (i & 1) != 0 )
        {
          v14 = (int)v6[1];
          if ( v13 )
          {
            v14 = *(_DWORD *)*v6 & 7;
          }

          v11 = tab_8189[v14];
        }
        else
        {
          v11 = 1;
        }

        if ( v7[3] )
        {
          v7[3] = nullptr;
          if ( v6[3] )
          {
            v11 = -v11;
          }
        }

        if ( v13 )
        {
          while ( 1 )
          {
            for ( j = 0; !BN_is_bit_set(v6, j); ++j )
            {
              ;
            }

            if ( !BN_rshift((int **)v6, (int **)v6, j) )
            {
              goto LABEL_x140;
            }

            v16 = v7[1];
            if ( (j & 1) != 0 )
            {
              v17 = (int)v7[1];
              if ( v16 )
              {
                v17 = *(_DWORD *)*v7 & 7;
              }

              v11 *= tab_8189[v17];
            }

            if ( v6[3] )
            {
              if ( v6[1] )
              {
                v18 = ~*(_DWORD *)*v6;
              }
              else
              {
                LOBYTE(v18) = -1;
              }
            }
            else
            {
              v18 = (int)v6[1];
              if ( v18 )
              {
                v18 = *(_DWORD *)*v6;
              }
            }

            if ( v16 )
            {
              if ( (*(_BYTE *)*v7 & 2 & (unsigned __int8)v18) != 0 )
              {
                v11 = -v11;
              }
            }

            if ( !BN_nnmod((int)v7, (int *)v7, (int *)v6, a3) )
            {
              goto LABEL_x140;
            }

            v19 = v7[1];
            v20 = v7;
            v6[3] = nullptr;
            v7 = v6;
            if ( !v19 )
            {
              break;
            }

            v6 = v20;
          }
        }

        if ( v7[1] == (void *)1 && *(_DWORD *)*v7 == 1 && !v7[3] )
        {
          goto LABEL_x180;
        }

        goto LABEL_x2A6;
      }

LABEL_x140:
      BN_CTX_end(a3);
      return -2;
    }
  }
  else
  {
    v11 = -2;
  }

LABEL_x180:
  BN_CTX_end(a3);
  return v11;
}
