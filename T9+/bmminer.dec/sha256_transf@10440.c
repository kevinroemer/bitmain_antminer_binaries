void __fastcall sha256_transf(sha256_ctx *ctx, const unsigned __int8 *message, unsigned int block_nb)
{
  int v3; // r3
  unsigned int *v4; // r1
  unsigned int *v5; // r2
  unsigned int *v6; // r3
  int i; // r2
  unsigned int v8; // r7
  int j; // r3
  unsigned int v10; // r7
  int v11; // r1
  unsigned int v12; // r3
  unsigned int v13; // r5
  unsigned int v14; // r2
  unsigned int v15; // r4
  unsigned int v16; // r0
  unsigned int v17; // r6
  unsigned int v18; // r10
  unsigned int v19; // r7
  unsigned int v20; // r11
  unsigned int v21; // r12
  int v22; // r5
  unsigned int v23; // r2
  sha256_ctx *v24; // r1
  unsigned int v26; // [sp+0h] [bp-138h]
  unsigned int v27; // [sp+4h] [bp-134h]
  int v28; // [sp+8h] [bp-130h]
  unsigned int wv[8]; // [sp+18h] [bp-120h] BYREF
  unsigned int w[64]; // [sp+38h] [bp-100h] BYREF

  if ( (int)block_nb > 0 )
  {
    v28 = 0;
    do
    {
      v3 = 0;
      v4 = &wv[7];
      do
      {
        v5 = (unsigned int *)&message[64 * v28 + 4 * v3++];
        v4[1] = _byteswap_ulong(*v5);
        ++v4;
      }
      while ( v3 != 16 );

      v6 = w;
      for ( i = 0; i != 48; ++i )
      {
        v8 = w[i];
        v6[16] = (__ROR4__(v6[1], 7) ^ __ROR4__(v6[1], 18) ^ (v6[1] >> 3))
               + (__ROR4__(v6[14], 17) ^ __ROR4__(v6[14], 19) ^ (v6[14] >> 10))
               + v6[9]
               + v8;
        ++v6;
      }

      for ( j = 0; j != 8; ++j )
      {
        wv[j] = ctx->h[j];
      }

      v10 = wv[7];
      v27 = wv[3];
      v11 = 0;
      v12 = wv[4];
      v13 = wv[6];
      v14 = wv[0];
      v15 = wv[1];
      v16 = wv[2];
      v26 = wv[5];
      while ( 1 )
      {
        v17 = v27;
        v18 = (v13 & ~v12 ^ v26 & v12)
            + w[v11]
            + sha256_k[v11]
            + (__ROR4__(v12, 6) ^ __ROR4__(v12, 11) ^ __ROR4__(v12, 25));
        ++v11;
        v27 = v16;
        v19 = v10 + v18;
        v20 = v17 + v19;
        v21 = (__ROR4__(v14, 2) ^ __ROR4__(v14, 13) ^ __ROR4__(v14, 22)) + ((v15 ^ v16) & v14 ^ v16 & v15) + v19;
        v10 = v13;
        if ( v11 == 64 )
        {
          break;
        }

        v16 = v15;
        v13 = v26;
        v15 = v14;
        v26 = v12;
        v14 = v21;
        v12 = v20;
      }

      wv[7] = v13;
      v22 = 0;
      wv[1] = v14;
      v23 = v21;
      v24 = ctx;
      wv[4] = v20;
      wv[5] = v12;
      wv[6] = v26;
      wv[0] = v21;
      wv[2] = v15;
      wv[3] = v16;
      while ( 1 )
      {
        ++v22;
        v24->h[0] += v23;
        v24 = (sha256_ctx *)((char *)v24 + 4);
        if ( v22 == 8 )
        {
          break;
        }

        v23 = wv[v22];
      }
    }
    while ( block_nb != ++v28 );
  }
}
