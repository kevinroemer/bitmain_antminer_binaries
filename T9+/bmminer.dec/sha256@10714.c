void __fastcall sha256(const unsigned __int8 *message, unsigned int len, unsigned __int8 *digest)
{
  int i; // r3
  unsigned int v5; // r5
  char *v6; // r4
  sha256_ctx ctx; // [sp+0h] [bp-ACh] BYREF

  for ( i = 0; i != 8; ++i )
  {
    v5 = sha256_h0[i];
    v6 = (char *)&ctx + i * 4;
    *((_DWORD *)v6 + 34) = v5;
  }

  ctx.len = 0;
  ctx.tot_len = 0;
  sha256_update(&ctx, message, len);
  sha256_final(&ctx, digest);
}
