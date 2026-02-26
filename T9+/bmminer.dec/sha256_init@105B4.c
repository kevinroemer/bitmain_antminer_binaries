void __fastcall sha256_init(sha256_ctx *ctx)
{
  int i; // r3
  unsigned int v2; // r1
  char *v3; // r2

  for ( i = 0; i != 8; ++i )
  {
    v2 = sha256_h0[i];
    v3 = (char *)ctx + i * 4;
    *((_DWORD *)v3 + 34) = v2;
  }

  ctx->len = 0;
  ctx->tot_len = 0;
}
