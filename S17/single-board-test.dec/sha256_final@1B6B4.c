void __fastcall sha256_final(sha256_ctx *ctx, unsigned __int8 *digest)
{
  unsigned int len; // r3
  unsigned __int8 *block; // r6
  bool v5; // cf
  int v7; // r2
  unsigned int v8; // r7
  size_t v9; // r2
  unsigned __int8 *v10; // r0
  int v11; // r3
  int v12; // r8
  int v13; // r9
  int v14; // r10
  unsigned int v15; // r11
  int v16; // r7
  sha256_ctx *v17; // r0
  uint32_t *h; // r4
  int i; // r3
  unsigned __int8 *v20; // r2
  uint32_t *v21; // r0
  int v22; // t1
  int v23; // [sp+4h] [bp-8h]

  len = ctx->len;
  block = ctx->block;
  v5 = (len & 0x3F) >= 56;
  if ( (len & 0x3F) >= 56 )
  {
    v7 = 128;
  }
  else
  {
    v7 = 64;
  }

  v8 = ctx->tot_len + len;
  v9 = v7 - len;
  v10 = &block[len];
  if ( (len & 0x3F) >= 56 )
  {
    v11 = 124;
  }
  else
  {
    v11 = 60;
  }

  if ( v5 )
  {
    v12 = 125;
  }
  else
  {
    v12 = 61;
  }

  if ( v5 )
  {
    v13 = 126;
  }
  else
  {
    v13 = 62;
  }

  if ( v5 )
  {
    v14 = 127;
  }
  else
  {
    v14 = 63;
  }

  if ( v5 )
  {
    v15 = 2;
  }
  else
  {
    v15 = 1;
  }

  v23 = v11;
  v16 = 8 * v8;
  memset(v10, 0, v9);
  ctx->block[ctx->len] = -128;
  block[v14] = v16;
  v17 = ctx;
  block[v13] = BYTE1(v16);
  h = ctx->h;
  block[v12] = BYTE2(v16);
  block[v23] = HIBYTE(v16);
  sha256_transf(v17, block, v15);
  for ( i = 0; i != 8; ++i )
  {
    v20 = &digest[4 * i];
    v21 = h;
    v20[3] = *h;
    v20[2] = BYTE1(*h);
    v22 = *h++;
    v20[1] = BYTE2(v22);
    *v20 = *((_BYTE *)v21 + 3);
  }
}
