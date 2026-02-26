int __fastcall pkey_gost_ctrl(int a1, int a2, size_t a3, _DWORD *a4)
{
  size_t *data; // r0
  size_t *v8; // r6
  _BYTE *v10; // r0

  data = (size_t *)EVP_PKEY_CTX_get_data(a1);
  v8 = data;
  if ( a2 == 7 )
  {
    return 1;
  }

  if ( a2 <= 7 )
  {
    if ( a2 == 2 )
    {
      if ( a3 <= 1 )
      {
        return 1;
      }

      if ( a3 == 2 )
      {
        return data[3];
      }

      if ( a3 == 3 )
      {
        data[3] = 1;
        return 1;
      }
    }
    else
    {
      if ( a2 > 2 )
      {
        if ( a2 <= 5 )
        {
          return 1;
        }

        return -2;
      }

      if ( a2 == 1 )
      {
        if ( EVP_MD_type((int)a4) == 809 )
        {
          v8[1] = (size_t)a4;
          return 1;
        }
        else
        {
          ERR_GOST_error(125, 108, "gost_pmeth.c", 82);
          return 0;
        }
      }
    }

    return -2;
  }

  if ( a2 > 11 )
  {
    if ( a2 == 13 )
    {
      *a4 = data[1];
      return 1;
    }

    if ( a2 == 4097 )
    {
      *data = a3;
      return 1;
    }

    return -2;
  }

  if ( a2 >= 9 )
  {
    return 1;
  }

  v10 = CRYPTO_malloc(a3, (int)"gost_pmeth.c", 109);
  v8[2] = (size_t)v10;
  memcpy(v10, a4, a3);
  return 1;
}
