int *__fastcall BN_BLINDING_create_param(int *a1, void **a2, int a3, int *a4, int a5, int a6)
{
  int *v9; // r4
  void **v10; // r0
  _BYTE *v11; // r0
  int v12; // r5
  void **v14; // r0
  void **v15; // r0
  void **v16; // r0
  int *v17; // r0
  _DWORD *v18; // r0
  int (__fastcall *v19)(int, int, int, int, int *, int); // r5
  int v20; // r7
  _DWORD *v21; // r0

  v9 = a1;
  if ( a1 || (v9 = (int *)BN_BLINDING_new(nullptr, nullptr, a3)) != nullptr )
  {
    if ( !*v9 )
    {
      v21 = BN_new();
      *v9 = (int)v21;
      if ( !v21 )
      {
        goto LABEL_xE4E;
      }
    }

    if ( v9[1] )
    {
      if ( a2 )
      {
LABEL_xDF0:
        v10 = (void **)v9[2];
        if ( v10 )
        {
          BN_free(v10);
        }

        v11 = BN_dup(a2);
        v9[2] = (int)v11;

LABEL_xE00:
        if ( v11 )
        {
          if ( a5 )
          {
            v9[10] = a5;
          }

          if ( a6 )
          {
            v9[9] = a6;
          }

          v12 = 33;
          while ( BN_rand_range((int *)*v9, (int *)v9[3]) )
          {
            if ( BN_mod_inverse(v9[1], *v9, v9[3], a4) )
            {
              v19 = (int (__fastcall *)(int, int, int, int, int *, int))v9[10];
              if ( v19 && (v20 = v9[9]) != 0 )
              {
                if ( !v19(*v9, *v9, v9[2], v9[3], a4, v20) )
                {
                  goto LABEL_xE4E;
                }
              }

              else if ( !BN_mod_exp(*v9, (int *)*v9, (_DWORD *)v9[2], (int *)v9[3], a4) )
              {
                goto LABEL_xE4E;
              }

              return v9;
            }

            if ( (ERR_peek_last_error() & 0xFFF) != 108 )
            {
              goto LABEL_xE4E;
            }

            if ( !--v12 )
            {
              ERR_put_error(3, 128, 113, (int)"bn_blind.c", 358);
              goto LABEL_xE4E;
            }

            ERR_clear_error();
          }
        }

        goto LABEL_xE4E;
      }
    }
    else
    {
      v18 = BN_new();
      v9[1] = (int)v18;
      if ( !v18 )
      {
LABEL_xE4E:
        if ( !a1 )
        {
          if ( *v9 )
          {
            BN_free((void **)*v9);
          }

          v14 = (void **)v9[1];
          if ( v14 )
          {
            BN_free(v14);
          }

          v15 = (void **)v9[2];
          if ( v15 )
          {
            BN_free(v15);
          }

          v16 = (void **)v9[3];
          if ( v16 )
          {
            BN_free(v16);
          }

          v17 = v9;
          v9 = nullptr;
          CRYPTO_free(v17);
        }

        return v9;
      }

      if ( a2 )
      {
        goto LABEL_xDF0;
      }
    }

    v11 = (_BYTE *)v9[2];
    goto LABEL_xE00;
  }

  return v9;
}
