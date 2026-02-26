int __fastcall enc_ctrl(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r5
  int v6; // r9
  int v7; // r4
  int v8; // r8
  int result; // r0
  int v10; // r0
  int v11; // r4
  _DWORD *v12; // r5

  v5 = a2;
  v6 = a3;
  v7 = a1[8];
  v8 = (int)a4;
  if ( a2 == 12 )
  {
    v12 = (_DWORD *)(a4[8] + 20);
    EVP_CIPHER_CTX_init(v12);
    result = EVP_CIPHER_CTX_copy(v12, (const void **)(v7 + 20));
    if ( result )
    {
      *(_DWORD *)(v8 + 12) = 1;
    }

    return result;
  }

  if ( a2 <= 12 )
  {
    if ( a2 == 2 )
    {
      if ( *(int *)(v7 + 8) <= 0 )
      {
        return 1;
      }

      goto LABEL_x908;
    }

    if ( a2 <= 2 )
    {
      if ( a2 == 1 )
      {
        *(_DWORD *)(v7 + 16) = 1;
        *(_DWORD *)(v7 + 12) = 0;
        EVP_CipherInit_ex((char *)(v7 + 20), nullptr, nullptr, 0, nullptr, *(_DWORD *)(v7 + 28));
      }

      goto LABEL_x8CE;
    }

    if ( a2 != 10 )
    {
      if ( a2 != 11 )
      {
        goto LABEL_x8CE;
      }

      while ( 1 )
      {
        while ( *(_DWORD *)v7 != *(_DWORD *)(v7 + 4) )
        {
          result = enc_write(a1, nullptr, 0);
          if ( result < 0 )
          {
            return result;
          }
        }

        if ( *(_DWORD *)(v7 + 12) )
        {
          break;
        }

        *(_DWORD *)(v7 + 12) = 1;
        *(_DWORD *)(v7 + 4) = 0;
        result = EVP_CipherFinal_ex((_DWORD *)(v7 + 20), (_DWORD *)(v7 + 160), (int *)v7);
        *(_DWORD *)(v7 + 16) = result;
        if ( result <= 0 )
        {
          return result;
        }
      }

      return BIO_ctrl(a1[9], 11, v6, v8);
    }
  }
  else
  {
    if ( a2 == 101 )
    {
      BIO_clear_flags((int)a1, 15);
      v11 = BIO_ctrl(a1[9], v5, v6, v8);
      BIO_copy_next_retry(a1);
      return v11;
    }

    if ( a2 > 101 )
    {
      if ( a2 == 113 )
      {
        return *(_DWORD *)(v7 + 16);
      }

      if ( a2 == 129 )
      {
        result = 1;
        *a4 = v7 + 20;
        a1[3] = 1;
        return result;
      }

      goto LABEL_x8CE;
    }

    if ( a2 != 13 )
    {
LABEL_x8CE:
      v10 = a1[9];
      a2 = v5;
      a3 = v6;
      a4 = (_DWORD *)v8;
      return BIO_ctrl(v10, a2, a3, (int)a4);
    }
  }

  result = *(_DWORD *)v7 - *(_DWORD *)(v7 + 4);
  if ( result <= 0 )
  {
LABEL_x908:
    v10 = a1[9];
    return BIO_ctrl(v10, a2, a3, (int)a4);
  }

  return result;
}
