void __fastcall sha2_update(sha2_context *ctx, const unsigned __int8 *input, int ilen)
{
  signed int v3; // r7
  const unsigned __int8 *v5; // r8
  unsigned int v6; // r9
  unsigned int v7; // r3
  bool v8; // cc
  int v9; // r4
  _BOOL4 v10; // r3
  int v11; // r5
  const unsigned __int8 *v12; // r4
  const unsigned __int8 *v13; // r1
  unsigned int v14; // r7
  int v15; // r2

  v3 = ilen;
  v5 = input;
  if ( ilen > 0 )
  {
    v6 = ctx->total[0] & 0x3F;
    v7 = ilen + ctx->total[0];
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

    v10 = ilen >= v9;
    if ( !v6 )
    {
      v10 = 0;
    }

    if ( v10 )
    {
      v3 = ilen - v9;
      memcpy(&ctx->buffer[v6], input, 64 - v6);
      v5 += v9;
      v6 = 0;
      sha2_process(ctx, ctx->buffer);
    }

    if ( v3 > 63 )
    {
      v11 = v3;
      v12 = v5;
      do
      {
        v13 = v12;
        v11 -= 64;
        v12 += 64;
        sha2_process(ctx, v13);
      }
      while ( v11 > 63 );

      v14 = v3 - 64;
      v15 = (v14 >> 6) + 1;
      v3 = v14 - (v14 >> 6 << 6);
      v5 += 64 * v15;
    }

    if ( v3 > 0 )
    {
      j_memcpy(&ctx->buffer[v6], v5, v3);
    }
  }
}
