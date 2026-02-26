void __fastcall sha256_final(sha256_ctx *ctx, unsigned __int8 *digest)
{
  unsigned int len; // r3
  sha256_ctx *v3; // r5
  int v5; // r2
  unsigned int v6; // r6
  size_t v7; // r2
  unsigned __int8 *v8; // r0
  int v9; // r8
  int v10; // r9
  int v11; // r10
  int v12; // r11
  unsigned int v13; // r7
  int i; // r3
  unsigned __int8 *v15; // r2

  len = ctx->len;
  v3 = ctx;
  if ( (len & 0x3F) >= 56 )
  {
    v5 = 128;
  }
  else
  {
    v5 = 64;
  }

  v6 = 8 * (ctx->tot_len + len);
  v7 = v5 - len;
  v8 = &ctx->block[len];
  if ( (len & 0x3F) >= 56 )
  {
    v9 = 124;
  }
  else
  {
    v9 = 60;
  }

  if ( (len & 0x3F) >= 56 )
  {
    v10 = 125;
  }
  else
  {
    v10 = 61;
  }

  if ( (len & 0x3F) >= 56 )
  {
    v11 = 126;
  }
  else
  {
    v11 = 62;
  }

  if ( (len & 0x3F) >= 56 )
  {
    v12 = 127;
  }
  else
  {
    v12 = 63;
  }

  if ( (len & 0x3F) >= 56 )
  {
    v13 = 2;
  }
  else
  {
    v13 = 1;
  }

  memset(v8, 0, v7);
  v3->block[v3->len] = -128;
  v3->block[v12] = v6;
  v3->block[v11] = BYTE1(v6);
  v3->block[v10] = BYTE2(v6);
  v3->block[v9] = HIBYTE(v6);
  sha256_transf(v3, v3->block, v13);
  for ( i = 0; i != 8; ++i )
  {
    v15 = &digest[4 * i];
    v15[3] = v3->h[0];
    v15[2] = BYTE1(v3->h[0]);
    v15[1] = HIWORD(v3->h[0]);
    LOBYTE(v15) = HIBYTE(v3->h[0]);
    v3 = (sha256_ctx *)((char *)v3 + 4);
    digest[4 * i] = (unsigned __int8)v15;
  }
}
