void __fastcall sha256_transf(sha256_ctx *ctx, const unsigned __int8 *message, unsigned int block_nb)
{
  uint32_t *v3; // r5
  int j; // r4
  unsigned int *v5; // r2
  uint32_t *v6; // r6
  uint32_t v7; // r4
  uint32_t *v8; // r1
  uint32_t v9; // t1
  sha256_ctx *v10; // r3
  uint32_t **p_h; // r2
  uint32_t *len; // t1
  uint32_t v13; // r3
  int v14; // lr
  uint32_t v15; // r6
  uint32_t v16; // r10
  uint32_t v17; // r9
  uint32_t v18; // r7
  uint32_t v19; // r8
  uint32_t v20; // r12
  uint32_t v21; // r11
  uint32_t v22; // r2
  uint32_t v23; // r4
  uint32_t v24; // r3
  uint32_t v25; // r5
  uint32_t v26; // r4
  uint32_t *v27; // r9
  sha256_ctx *v28; // lr
  uint32_t v29; // t1
  int i; // [sp+4h] [bp-140h]
  uint32_t *h; // [sp+1Ch] [bp-128h] BYREF
  uint32_t wv[8]; // [sp+20h] [bp-124h] BYREF
  uint32_t w[65]; // [sp+40h] [bp-104h] BYREF

  if ( (int)block_nb > 0 )
  {
    i = 0;
    h = ctx->h;
    do
    {
      v3 = &wv[7];
      for ( j = 0; j != 16; ++j )
      {
        v5 = (unsigned int *)&message[64 * i + 4 * j];
        v3[1] = _byteswap_ulong(*v5);
        ++v3;
      }

      v6 = w;
      do
      {
        v7 = v6[14];
        v8 = v6;
        v9 = v6[1];
        ++v6;
        v6[15] = (__ROR4__(v9, 18) ^ __ROR4__(v9, 7) ^ (v9 >> 3))
               + *v8
               + v8[9]
               + (__ROR4__(v7, 19) ^ __ROR4__(v7, 17) ^ (v7 >> 10));
      }
      while ( &w[48] != v6 );

      v10 = (sha256_ctx *)&ctx->block[124];
      p_h = &h;
      do
      {
        len = (uint32_t *)v10->len;
        v10 = (sha256_ctx *)((char *)v10 + 4);
        p_h[1] = len;
        ++p_h;
      }
      while ( &ctx->h[7] != (uint32_t *)v10 );

      v13 = wv[7];
      v14 = 0;
      v15 = wv[4];
      v16 = wv[5];
      v17 = wv[6];
      v18 = wv[0];
      v19 = wv[1];
      v20 = wv[2];
      v21 = wv[3];
      while ( 1 )
      {
        v22 = (v17 & ~v15 ^ v15 & v16) + (__ROR4__(v15, 11) ^ __ROR4__(v15, 6) ^ __ROR4__(v15, 25)) + w[v14];
        v23 = sha256_k[v14++];
        v24 = v13 + v22 + v23;
        v25 = v24 + v21;
        v26 = (__ROR4__(v18, 13) ^ __ROR4__(v18, 2) ^ __ROR4__(v18, 22)) + ((v20 ^ v19) & v18 ^ v19 & v20) + v24;
        v21 = v20;
        v13 = v17;
        if ( v14 == 64 )
        {
          break;
        }

        v20 = v19;
        v17 = v16;
        v19 = v18;
        v16 = v15;
        v18 = v26;
        v15 = v25;
      }

      wv[7] = v17;
      v27 = wv;
      v28 = (sha256_ctx *)h;
      wv[6] = v16;
      wv[5] = v15;
      wv[4] = v25;
      wv[3] = v20;
      wv[2] = v19;
      wv[1] = v18;
      wv[0] = v26;
      while ( 1 )
      {
        v28->tot_len += v26;
        v28 = (sha256_ctx *)((char *)v28 + 4);
        if ( v28 == &ctx[1] )
        {
          break;
        }

        v29 = v27[1];
        ++v27;
        v26 = v29;
      }

      ++i;
    }
    while ( i != block_nb );
  }
}
