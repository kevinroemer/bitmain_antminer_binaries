int __fastcall b64_ctrl(int a1, int a2, int a3, int a4)
{
  int data; // r4
  int v9; // r0
  bool v10; // zf
  int v11; // r1
  int v12; // r9
  int v13; // r4
  int result; // r0
  int v15; // r3
  int v16; // r2
  int v17; // r1
  int v18; // r3
  int v19; // r0
  int v20; // r3
  int v21; // r6
  int v22; // r2
  int *v23; // r0
  int v24; // r2

  data = BIO_get_data(a1);
  v9 = BIO_next(a1);
  v10 = v9 == 0;
  if ( v9 )
  {
    v10 = data == 0;
  }

  v11 = v10;
  if ( v10 )
  {
    return 0;
  }

  v12 = v9;
  if ( a2 == 11 )
  {
    v19 = *(_DWORD *)data;
    v20 = *(_DWORD *)(data + 4);
    v21 = v11;
    while ( v20 == v19 )
    {
LABEL_xA10:
      if ( (BIO_test_flags(a1, -1) & 0x100) != 0 )
      {
        v22 = *(_DWORD *)(data + 8);
        if ( !v22 )
        {
          return BIO_ctrl(v12, 11, a3, a4);
        }

        v19 = EVP_EncodeBlock((_BYTE *)(data + 32), data + 1534, v22);
        v20 = 0;
        *(_DWORD *)data = v19;
        *(_DWORD *)(data + 4) = v21;
        *(_DWORD *)(data + 8) = v21;
      }
      else
      {
        if ( !*(_DWORD *)(data + 16) || !EVP_ENCODE_CTX_num(*(_DWORD *)(data + 28)) )
        {
          return BIO_ctrl(v12, 11, a3, a4);
        }

        v23 = *(int **)(data + 28);
        *(_DWORD *)(data + 4) = 0;
        EVP_EncodeFinal(v23, (_BYTE *)(data + 32), (int *)data);
        v19 = *(_DWORD *)data;
        v20 = *(_DWORD *)(data + 4);
      }
    }

    while ( 1 )
    {
      result = b64_write(a1, nullptr, 0);
      if ( result < 0 )
      {
        break;
      }

      if ( *(_DWORD *)(data + 4) == *(_DWORD *)data )
      {
        goto LABEL_xA10;
      }
    }
  }
  else
  {
    if ( a2 <= 11 )
    {
      switch ( a2 )
      {
        case 2:
          if ( *(int *)(data + 24) <= 0 )
          {
            return 1;
          }

          break;

        case 10:
          v24 = *(_DWORD *)(data + 4);
          if ( *(_DWORD *)data < v24 )
          {
            OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off", "crypto/evp/bio_b64.c", 483);
          }

          if ( *(_DWORD *)data != v24 )
          {
            return *(_DWORD *)data - v24;
          }

          break;

        case 1:
          *(_DWORD *)(data + 16) = v11;
          v15 = a4;
          *(_DWORD *)(data + 24) = 1;
          v16 = a3;
          *(_DWORD *)(data + 20) = 1;
          v17 = 1;
          return BIO_ctrl(v9, v17, v16, v15);
      }

LABEL_x992:
      v15 = a4;
      v16 = a3;
      v17 = a2;
      return BIO_ctrl(v9, v17, v16, v15);
    }

    if ( a2 != 13 )
    {
      if ( a2 >= 13 )
      {
        if ( a2 == 101 )
        {
          BIO_clear_flags(a1, 15);
          v13 = BIO_ctrl(v12, 101, a3, a4);
          BIO_copy_next_retry(a1);
          return v13;
        }

        goto LABEL_x992;
      }

      return 1;
    }

    v18 = *(_DWORD *)(data + 4);
    if ( *(_DWORD *)data < v18 )
    {
      OPENSSL_die("assertion failed: ctx->buf_len >= ctx->buf_off", "crypto/evp/bio_b64.c", 474);
    }

    result = *(_DWORD *)data - v18;
    if ( !result )
    {
      if ( !*(_DWORD *)(data + 16) || !EVP_ENCODE_CTX_num(*(_DWORD *)(data + 28)) )
      {
        return BIO_ctrl(v12, 13, a3, a4);
      }

      return 1;
    }
  }

  return result;
}
