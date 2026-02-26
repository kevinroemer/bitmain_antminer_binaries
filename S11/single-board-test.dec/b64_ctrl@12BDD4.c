int __fastcall b64_ctrl(_DWORD *a1, int a2, int a3, int a4)
{
  int v5; // r6
  int v7; // r4
  int v8; // r9
  int result; // r0
  int v10; // r0
  int v11; // r4
  int v12; // r3
  int v13; // r3
  int v14; // lr
  _DWORD *v15; // r0
  int v16; // r2
  int v17; // r0
  int v18; // r3

  v5 = a2;
  v7 = a1[8];
  v8 = a4;
  if ( a2 == 11 )
  {
    v13 = *(_DWORD *)v7;
    v14 = *(_DWORD *)(v7 + 4);
    while ( 1 )
    {
      v15 = a1;
      if ( v14 != v13 )
      {
        break;
      }

LABEL_xEAA:
      if ( (BIO_test_flags((int)v15, -1) & 0x100) != 0 )
      {
        v16 = *(_DWORD *)(v7 + 8);
        if ( !v16 )
        {
          return BIO_ctrl(a1[9], 11, a3, v8);
        }

        v17 = EVP_EncodeBlock((_BYTE *)(v7 + 124), v7 + 1626, v16);
        v14 = 0;
        v13 = v17;
        *(_DWORD *)v7 = v17;
        *(_DWORD *)(v7 + 4) = 0;
        *(_DWORD *)(v7 + 8) = 0;
      }
      else
      {
        if ( !*(_DWORD *)(v7 + 16) || !*(_DWORD *)(v7 + 28) )
        {
          return BIO_ctrl(a1[9], 11, a3, v8);
        }

        *(_DWORD *)(v7 + 4) = 0;
        EVP_EncodeFinal((int *)(v7 + 28), (_BYTE *)(v7 + 124), (int *)v7);
        v13 = *(_DWORD *)v7;
        v14 = *(_DWORD *)(v7 + 4);
      }
    }

    while ( 1 )
    {
      result = b64_write(v15, nullptr, 0);
      if ( result < 0 )
      {
        break;
      }

      v15 = a1;
      if ( *(_DWORD *)(v7 + 4) == *(_DWORD *)v7 )
      {
        goto LABEL_xEAA;
      }
    }
  }

  else if ( a2 <= 11 )
  {
    if ( a2 == 2 )
    {
      if ( *(int *)(v7 + 24) <= 0 )
      {
        return 1;
      }

      v10 = a1[9];
      return BIO_ctrl(v10, a2, a3, a4);
    }

    if ( a2 != 10 )
    {
      if ( a2 == 1 )
      {
        v10 = a1[9];
        *(_DWORD *)(v7 + 24) = 1;
        *(_DWORD *)(v7 + 20) = 1;
        *(_DWORD *)(v7 + 16) = 0;
        return BIO_ctrl(v10, a2, a3, a4);
      }

      goto LABEL_xE08;
    }

    v12 = *(_DWORD *)(v7 + 4);
    if ( *(_DWORD *)v7 < v12 )
    {
      OpenSSLDie("bio_b64.c", 505, "ctx->buf_len >= ctx->buf_off");
    }

    result = *(_DWORD *)v7 - v12;
    if ( result <= 0 )
    {
      v10 = a1[9];
      a4 = v8;
      a2 = 10;
      return BIO_ctrl(v10, a2, a3, a4);
    }
  }
  else
  {
    if ( a2 != 13 )
    {
      if ( a2 < 13 )
      {
        return 1;
      }

      if ( a2 == 101 )
      {
        BIO_clear_flags((int)a1, 15);
        v11 = BIO_ctrl(a1[9], v5, a3, v8);
        BIO_copy_next_retry(a1);
        return v11;
      }

LABEL_xE08:
      v10 = a1[9];
      return BIO_ctrl(v10, a2, a3, a4);
    }

    v18 = *(_DWORD *)(v7 + 4);
    if ( *(_DWORD *)v7 < v18 )
    {
      OpenSSLDie("bio_b64.c", 496, "ctx->buf_len >= ctx->buf_off");
    }

    result = *(_DWORD *)v7 - v18;
    if ( !result )
    {
      if ( *(_DWORD *)(v7 + 16) && *(_DWORD *)(v7 + 28) )
      {
        return 1;
      }

      goto LABEL_xF12;
    }

    if ( result <= 0 )
    {
LABEL_xF12:
      v10 = a1[9];
      a4 = v8;
      a2 = 13;
      return BIO_ctrl(v10, a2, a3, a4);
    }
  }

  return result;
}
