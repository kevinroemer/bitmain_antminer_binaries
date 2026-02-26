int __fastcall enc_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int data; // r11
  int v9; // r0
  int v10; // r9
  int result; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r2
  int v15; // r1
  int *v16; // r6
  int v17; // r0
  int v18; // r4
  int *v19; // r0
  int v20; // r4
  int v21; // r5

  data = BIO_get_data(a1);
  v9 = BIO_next(a1);
  if ( !data )
  {
    return 0;
  }

  if ( a2 != 12 )
  {
    v10 = v9;
    if ( a2 > 12 )
    {
      if ( a2 == 101 )
      {
        BIO_clear_flags(a1, 15);
        v21 = BIO_ctrl(v10, 101, a3, (int)a4);
        BIO_copy_next_retry(a1);
        return v21;
      }

      if ( a2 > 101 )
      {
        if ( a2 == 113 )
        {
          return *(_DWORD *)(data + 16);
        }

        if ( a2 == 129 )
        {
          *a4 = *(_DWORD *)(data + 20);
          BIO_set_init(a1, 1);
          return 1;
        }

        return BIO_ctrl(v10, a2, a3, (int)a4);
      }

      if ( a2 != 13 )
      {
        return BIO_ctrl(v10, a2, a3, (int)a4);
      }

LABEL_x90E:
      v12 = *(_DWORD *)(data + 4);
      if ( *(_DWORD *)data - v12 > 0 )
      {
        return *(_DWORD *)data - v12;
      }

LABEL_x920:
      v13 = (int)a4;
      v14 = a3;
      v15 = a2;
      return BIO_ctrl(v9, v15, v14, v13);
    }

    if ( a2 == 2 )
    {
      if ( *(int *)(data + 8) <= 0 )
      {
        return 1;
      }

      goto LABEL_x920;
    }

    if ( a2 > 2 )
    {
      if ( a2 != 10 )
      {
        if ( a2 != 11 )
        {
          return BIO_ctrl(v10, a2, a3, (int)a4);
        }

        while ( 1 )
        {
          while ( *(_DWORD *)data != *(_DWORD *)(data + 4) )
          {
            result = enc_write(a1, nullptr, 0);
            if ( result < 0 )
            {
              return result;
            }
          }

          if ( *(_DWORD *)(data + 12) )
          {
            break;
          }

          *(_DWORD *)(data + 12) = 1;
          *(_DWORD *)(data + 4) = 0;
          result = EVP_CipherFinal_ex(*(_DWORD **)(data + 20), data + 32, (int *)data);
          *(_DWORD *)(data + 16) = result;
          if ( result <= 0 )
          {
            return result;
          }
        }

        v13 = (int)a4;
        v14 = a3;
        v9 = v10;
        v15 = 11;
        return BIO_ctrl(v9, v15, v14, v13);
      }

      goto LABEL_x90E;
    }

    if ( a2 != 1 )
    {
      return BIO_ctrl(v10, a2, a3, (int)a4);
    }

    v16 = *(int **)(data + 20);
    *(_DWORD *)(data + 16) = 1;
    *(_DWORD *)(data + 12) = 0;
    v17 = EVP_CIPHER_CTX_encrypting((int)v16);
    if ( EVP_CipherInit_ex(v16, nullptr, nullptr, 0, nullptr, v17) )
    {
      return BIO_ctrl(v10, a2, a3, (int)a4);
    }

    return 0;
  }

  v18 = BIO_get_data((int)a4);
  v19 = (int *)EVP_CIPHER_CTX_new();
  *(_DWORD *)(v18 + 20) = v19;
  if ( !v19 )
  {
    return 0;
  }

  result = EVP_CIPHER_CTX_copy(v19, *(const void ***)(data + 20));
  v20 = result;
  if ( result )
  {
    BIO_set_init((int)a4, 1);
    return v20;
  }

  return result;
}
