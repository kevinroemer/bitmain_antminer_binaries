void __fastcall sha2_update(sha2_context *ctx, const unsigned __int8 *input, int ilen)
{
  signed int v3; // r4
  const unsigned __int8 *v5; // r5
  uint32_t v6; // r7
  uint32_t v7; // r3
  bool v8; // cc
  int v9; // lr
  int v10; // r3
  const unsigned __int8 *v11; // r1
  unsigned __int8 *buffer; // r8
  size_t v13; // r2
  unsigned __int8 *v14; // r0

  v3 = ilen;
  if ( ilen <= 0 )
  {
    return;
  }

  v5 = input;
  v6 = ctx->total[0] & 0x3F;
  v7 = ctx->total[0] + ilen;
  v8 = ilen > v7;
  ctx->total[0] = v7;
  if ( ilen > v7 )
  {
    v7 = ctx->total[1];
  }

  v9 = 64 - v6;
  if ( v8 )
  {
    ctx->total[1] = v7 + 1;
  }

  v10 = v6;
  if ( v6 )
  {
    v10 = 1;
  }

  if ( ilen < v9 )
  {
    v10 = 0;
  }

  if ( v10 )
  {
    buffer = ctx->buffer;
    v13 = 64 - v6;
    v14 = &ctx->buffer[v6];
    v3 -= v9;
    v5 = &input[v9];
    v6 = 0;
    memcpy(v14, input, v13);
    sha2_process(ctx, buffer);
    if ( v3 <= 63 )
    {
      goto LABEL_x7A8;
    }
  }

  else if ( ilen <= 63 )
  {
LABEL_x7AC:
    j_memcpy(&ctx->buffer[v6], v5, v3);
    return;
  }

  do
  {
    v11 = v5;
    v3 -= 64;
    v5 += 64;
    sha2_process(ctx, v11);
  }
  while ( v3 > 63 );

LABEL_x7A8:
  if ( v3 > 0 )
  {
    goto LABEL_x7AC;
  }
}
