void __fastcall sha256_update(sha256_ctx *ctx, const unsigned __int8 *message, unsigned int len)
{
  unsigned int v4; // r0
  size_t v7; // r6
  unsigned int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r5
  unsigned int v11; // r8
  const unsigned __int8 *v12; // r6
  size_t v13; // r5
  unsigned int tot_len; // r3

  v4 = ctx->len;
  v7 = 64 - v4;
  v8 = v4 + 8;
  if ( len < v7 )
  {
    v7 = len;
  }

  memcpy((char *)ctx + v8, message, v7);
  v9 = len + ctx->len;
  if ( v9 > 63 )
  {
    v10 = len - v7;
    v11 = v10 >> 6;
    v12 = &message[v7];
    sha256_transf(ctx, ctx->block, 1u);
    v13 = v10 & 0x3F;
    sha256_transf(ctx, v12, v11);
    memcpy(ctx->block, &v12[64 * v11], v13);
    tot_len = ctx->tot_len;
    ctx->len = v13;
    ctx->tot_len = tot_len + ((v11 + 1) << 6);
  }
  else
  {
    ctx->len = v9;
  }
}
