void __fastcall sha256_init(sha256_ctx *ctx)
{
  uint32_t *v1; // r2
  sha256_ctx *v2; // r3
  unsigned int v3; // t1

  v1 = &sha256_k[63];
  v2 = (sha256_ctx *)&ctx->block[124];
  do
  {
    v3 = v1[1];
    ++v1;
    v2->len = v3;
    v2 = (sha256_ctx *)((char *)v2 + 4);
  }
  while ( v2 != (sha256_ctx *)&ctx->h[7] );

  ctx->len = 0;
  ctx->tot_len = 0;
}
