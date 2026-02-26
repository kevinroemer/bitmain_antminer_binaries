int __fastcall EVP_PKEY_derive_set_peer(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r3
  int (__fastcall *v5)(_DWORD *, int, _DWORD, _DWORD *); // r6
  int v6; // r3
  bool v7; // zf
  int result; // r0
  _DWORD *v9; // r3
  _DWORD *v10; // r0
  _DWORD *v11; // r6

  if ( a1
    && (v4 = (_DWORD *)*a1) != nullptr
    && (v4[24] || v4[20] || v4[22])
    && (v5 = (int (__fastcall *)(_DWORD *, int, _DWORD, _DWORD *))v4[25]) != nullptr )
  {
    v6 = a1[4];
    v7 = v6 == 256;
    if ( v6 != 256 )
    {
      v7 = v6 == 1024;
    }

    if ( v7 || v6 == 512 )
    {
      result = v5(a1, 2, 0, a2);
      if ( result > 0 )
      {
        if ( result == 2 )
        {
          return 1;
        }
        else
        {
          v9 = (_DWORD *)a1[2];
          if ( v9 )
          {
            if ( *v9 == *a2 )
            {
              if ( EVP_PKEY_missing_parameters((int)a2) || EVP_PKEY_cmp_parameters((_DWORD *)a1[2], a2) )
              {
                v10 = (_DWORD *)a1[3];
                if ( v10 )
                {
                  EVP_PKEY_free(v10);
                }

                v11 = (_DWORD *)*a1;
                a1[3] = a2;
                result = ((int (__fastcall *)(_DWORD *, int, int, _DWORD *))v11[25])(a1, 2, 1, a2);
                if ( result > 0 )
                {
                  CRYPTO_add_lock(a2 + 2, 1, 10, (int)"pmeth_fn.c", 329);
                  return 1;
                }
                else
                {
                  a1[3] = 0;
                }
              }
              else
              {
                ERR_put_error(6, 155, 153, (int)"pmeth_fn.c", 314);
                return -1;
              }
            }
            else
            {
              ERR_put_error(6, 155, 101, (int)"pmeth_fn.c", 301);
              return -1;
            }
          }
          else
          {
            ERR_put_error(6, 155, 154, (int)"pmeth_fn.c", 296);
            return -1;
          }
        }
      }
    }
    else
    {
      ERR_put_error(6, 155, 151, (int)"pmeth_fn.c", 283);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 155, 150, (int)"pmeth_fn.c", 276);
    return -2;
  }

  return result;
}
