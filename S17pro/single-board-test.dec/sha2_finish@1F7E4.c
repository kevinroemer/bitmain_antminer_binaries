void __fastcall sha2_finish(sha2_context *ctx, unsigned __int8 *output)
{
  uint32_t v4; // r2
  int v5; // r1
  uint32_t v6; // r3
  uint32_t v7; // r0
  uint32_t v8; // r6
  uint32_t v9; // r3
  int v10; // r2
  unsigned __int8 msglen[12]; // [sp+0h] [bp-Ch] BYREF

  v4 = ctx->total[0] & 0x3F;
  v5 = *(_QWORD *)ctx->total >> 29;
  v6 = 8 * ctx->total[0];
  v7 = HIWORD(v6);
  v8 = HIBYTE(v6);
  msglen[7] = v6;
  msglen[3] = v5;
  v9 = v6 >> 8;
  msglen[5] = v7;
  msglen[2] = BYTE1(v5);
  if ( v4 > 55 )
  {
    v10 = 120 - v4;
  }
  else
  {
    v10 = 56 - v4;
  }

  msglen[6] = v9;
  msglen[0] = HIBYTE(v5);
  msglen[1] = BYTE2(v5);
  msglen[4] = v8;
  sha2_update(ctx, sha2_padding, v10);
  sha2_update(ctx, msglen, 8);
  *output = HIBYTE(ctx->state[0]);
  output[1] = HIWORD(ctx->state[0]);
  output[2] = BYTE1(ctx->state[0]);
  output[3] = ctx->state[0];
  output[4] = HIBYTE(ctx->state[1]);
  output[5] = HIWORD(ctx->state[1]);
  output[6] = BYTE1(ctx->state[1]);
  output[7] = ctx->state[1];
  output[8] = HIBYTE(ctx->state[2]);
  output[9] = HIWORD(ctx->state[2]);
  output[10] = BYTE1(ctx->state[2]);
  output[11] = ctx->state[2];
  output[12] = HIBYTE(ctx->state[3]);
  output[13] = HIWORD(ctx->state[3]);
  output[14] = BYTE1(ctx->state[3]);
  output[15] = ctx->state[3];
  output[16] = HIBYTE(ctx->state[4]);
  output[17] = HIWORD(ctx->state[4]);
  output[18] = BYTE1(ctx->state[4]);
  output[19] = ctx->state[4];
  output[20] = HIBYTE(ctx->state[5]);
  output[21] = HIWORD(ctx->state[5]);
  output[22] = BYTE1(ctx->state[5]);
  output[23] = ctx->state[5];
  output[24] = HIBYTE(ctx->state[6]);
  output[25] = HIWORD(ctx->state[6]);
  output[26] = BYTE1(ctx->state[6]);
  output[27] = ctx->state[6];
  output[28] = HIBYTE(ctx->state[7]);
  output[29] = HIWORD(ctx->state[7]);
  output[30] = BYTE1(ctx->state[7]);
  output[31] = ctx->state[7];
}
