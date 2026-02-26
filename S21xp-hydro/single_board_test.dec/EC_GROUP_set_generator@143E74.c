int __fastcall EC_GROUP_set_generator(void **a1, _DWORD *a2, void **a3, void **a4)
{
  _DWORD *v8; // r5
  int (__fastcall *v9)(_DWORD *, _DWORD *); // r7
  int *v11; // r6
  void **v12; // r0
  void **v13; // r0
  void **v14; // r5
  _BYTE *v15; // r0
  int (**v16)(void); // r3
  int v17; // r0

  if ( a2 )
  {
    v8 = a1[1];
    if ( v8 )
    {
      goto LABEL_xE8C;
    }

    if ( *((_DWORD *)*a1 + 10) )
    {
      v15 = CRYPTO_malloc(68, (int)"ec_lib.c", 715);
      v8 = v15;
      if ( v15 )
      {
        v16 = (int (**)(void))*a1;
        *(_DWORD *)v15 = *a1;
        if ( v16[10]() )
        {
          a1[1] = v8;

LABEL_xE8C:
          v9 = *(int (__fastcall **)(_DWORD *, _DWORD *))(*v8 + 52);
          if ( !v9 )
          {
            ERR_put_error(16, 114, 66, "ec_lib.c", 757);
            return 0;
          }

          if ( *v8 != *a2 )
          {
            ERR_put_error(16, 114, 101, "ec_lib.c", 761);
            return 0;
          }

          if ( a2 != v8 && !v9(v8, a2) )
          {
            return 0;
          }

          if ( a3 )
          {
            v11 = (int *)(a1 + 2);
            if ( !BN_copy(a1 + 2, a3) )
            {
              return 0;
            }
          }
          else
          {
            v11 = (int *)(a1 + 2);
            BN_set_word((int)(a1 + 2), 0);
          }

          v12 = a1 + 7;
          if ( a4 )
          {
            if ( !BN_copy(v12, a4) )
            {
              return 0;
            }
          }
          else
          {
            BN_set_word((int)v12, 0);
          }

          v13 = (void **)BN_CTX_new();
          v14 = v13;
          if ( (int)a1[13] < 0 )
          {
            if ( a1[43] )
            {
              ((void (*)(void))BN_MONT_CTX_free)();
              a1[43] = nullptr;
            }

            if ( !v14 )
            {
              return 1;
            }

            v17 = BN_MONT_CTX_new();
            a1[43] = (void *)v17;
            if ( v17 )
            {
              if ( !BN_MONT_CTX_set(v17, v11, v14) )
              {
                BN_MONT_CTX_free(a1[43]);
                a1[43] = nullptr;
              }
            }
          }

          else if ( !v13 )
          {
            return 1;
          }

          BN_CTX_free(v14);
          return 1;
        }

        CRYPTO_free(v8);
      }
      else
      {
        ERR_put_error(16, 121, 65, "ec_lib.c", 717);
      }
    }
    else
    {
      ERR_put_error(16, 121, 66, "ec_lib.c", 711);
    }

    a1[1] = nullptr;
    return 0;
  }
  else
  {
    ERR_put_error(16, 111, 67, "ec_lib.c", 297);
    return 0;
  }
}
