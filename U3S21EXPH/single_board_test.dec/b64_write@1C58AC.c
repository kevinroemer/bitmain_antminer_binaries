int __fastcall b64_write(_DWORD *a1, char *a2, int a3)
{
  int *v4; // r4
  int v7; // r6
  int v8; // r1
  int v9; // r6
  int v10; // r3
  int v11; // r0
  int v12; // r11
  int v13; // r3
  bool v14; // cc
  int v15; // r9
  int v16; // r3
  int v17; // r2
  int v18; // r0
  int v19; // r10
  int v20; // r1
  int v21; // r3
  int v22; // r0
  int v24; // r0
  int v25; // [sp+8h] [bp-Ch]

  v4 = (int *)a1[8];
  BIO_clear_flags((int)a1, 15);
  if ( v4[4] != 1 )
  {
    v4[4] = 1;
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    EVP_EncodeInit(v4 + 7);
  }

  if ( v4[1] > 1501 )
  {
    OpenSSLDie("bio_b64.c", 378, "ctx->buf_off < (int)sizeof(ctx->buf)");
  }

  v7 = *v4;
  if ( *v4 > 1502 )
  {
    OpenSSLDie("bio_b64.c", 379, "ctx->buf_len <= (int)sizeof(ctx->buf)");
  }

  v8 = v4[1];
  if ( v7 < v8 )
  {
    OpenSSLDie("bio_b64.c", 380, "ctx->buf_len >= ctx->buf_off");
  }

  v9 = v7 - v8;
  if ( v9 > 0 )
  {
    while ( 1 )
    {
      v11 = BIO_write(a1[9], (int)v4 + v8 + 124, v9);
      v12 = v11;
      if ( v11 <= 0 )
      {
        goto LABEL_xAFE;
      }

      v14 = v11 <= v9;
      v9 -= v11;
      if ( !v14 )
      {
        OpenSSLDie("bio_b64.c", 388, "i <= n");
      }

      v10 = v11 + v4[1];
      v4[1] = v10;
      if ( v10 > 1502 )
      {
        OpenSSLDie("bio_b64.c", 390, "ctx->buf_off <= (int)sizeof(ctx->buf)");
      }

      if ( *v4 < v10 )
      {
        OpenSSLDie("bio_b64.c", 391, "ctx->buf_len >= ctx->buf_off");
      }

      if ( v9 <= 0 )
      {
        break;
      }

      v8 = v4[1];
    }
  }

  v13 = 0;
  v14 = (int)a2 <= 0;
  if ( a2 )
  {
    v14 = a3 <= 0;
  }

  v4[1] = 0;
  *v4 = 0;
  if ( !v14 )
  {
    v25 = 0;
    while ( 1 )
    {
      v15 = a3 >= 1024 ? 1024 : a3;
      if ( (BIO_test_flags((int)a1, -1) & 0x100) != 0 )
      {
        v16 = v4[2];
        if ( v16 <= 0 )
        {
          if ( v15 <= 2 )
          {
            v12 = v15 + v25;
            sub_4B2D8((char *)v4 + 1626, a2, v15);
            v4[2] = v15;
            return v12;
          }

          v15 = 3 * (v15 / 3);
          v24 = EVP_EncodeBlock((_BYTE *)v4 + 124, (int)a2, v15);
          v19 = v24;
          *v4 = v24;
          if ( v24 > 1502 )
          {
            OpenSSLDie("bio_b64.c", 439, "ctx->buf_len <= (int)sizeof(ctx->buf)");
          }

          if ( v4[1] > v24 )
          {
            OpenSSLDie("bio_b64.c", 440, "ctx->buf_len >= ctx->buf_off");
          }

          v25 += v15;
        }
        else
        {
          if ( v16 > 3 )
          {
            OpenSSLDie("bio_b64.c", 406, "ctx->tmp_len <= 3");
          }

          v15 = 3 - v16;
          if ( 3 - v16 >= a3 )
          {
            v15 = a3;
          }

          sub_4B2D8((char *)v4 + v16 + 1626, a2, v15);
          v17 = v4[2] + v15;
          v13 = v25 + v15;
          v25 += v15;
          v4[2] = v17;
          if ( v17 <= 2 )
          {
            return v13;
          }

          v18 = EVP_EncodeBlock((_BYTE *)v4 + 124, (int)v4 + 1626, v17);
          v19 = v18;
          *v4 = v18;
          if ( v18 > 1502 )
          {
            OpenSSLDie("bio_b64.c", 421, "ctx->buf_len <= (int)sizeof(ctx->buf)");
          }

          if ( v4[1] > v18 )
          {
            OpenSSLDie("bio_b64.c", 422, "ctx->buf_len >= ctx->buf_off");
          }

          v4[2] = 0;
        }
      }
      else
      {
        EVP_EncodeUpdate(v4 + 7, (_BYTE *)v4 + 124, v4, a2, v15);
        v19 = *v4;
        if ( *v4 > 1502 )
        {
          OpenSSLDie("bio_b64.c", 447, "ctx->buf_len <= (int)sizeof(ctx->buf)");
        }

        if ( v4[1] > v19 )
        {
          OpenSSLDie("bio_b64.c", 448, "ctx->buf_len >= ctx->buf_off");
        }

        v25 += v15;
      }

      v20 = 0;
      a2 += v15;
      v4[1] = 0;
      if ( v19 > 0 )
      {
        break;
      }

LABEL_xA9C:
      a3 -= v15;
      *v4 = 0;
      v4[1] = 0;
      if ( a3 <= 0 )
      {
        return v25;
      }
    }

    while ( 1 )
    {
      v22 = BIO_write(a1[9], (int)v4 + v20 + 124, v19);
      v12 = v22;
      if ( v22 <= 0 )
      {
        break;
      }

      v14 = v19 < v22;
      v19 -= v22;
      if ( v14 )
      {
        OpenSSLDie("bio_b64.c", 462, "i <= n");
      }

      v21 = v22 + v4[1];
      v4[1] = v21;
      if ( v21 > 1502 )
      {
        OpenSSLDie("bio_b64.c", 465, "ctx->buf_off <= (int)sizeof(ctx->buf)");
      }

      if ( *v4 < v21 )
      {
        OpenSSLDie("bio_b64.c", 466, "ctx->buf_len >= ctx->buf_off");
      }

      if ( v19 <= 0 )
      {
        goto LABEL_xA9C;
      }

      v20 = v4[1];
    }

    if ( v25 )
    {
      v12 = v25;
    }

LABEL_xAFE:
    BIO_copy_next_retry(a1);
    return v12;
  }

  return v13;
}
