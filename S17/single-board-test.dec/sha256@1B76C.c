void __fastcall sha256(const unsigned __int8 *message, unsigned int len, unsigned __int8 *digest)
{
  uint32_t *v3; // r3
  unsigned __int8 *v5; // r2
  uint32_t v6; // t1
  sha256_ctx ctx; // [sp+0h] [bp-A8h] BYREF

  v3 = &sha256_k[63];
  v5 = &ctx.block[124];
  do
  {
    v6 = v3[1];
    ++v3;
    *((_DWORD *)v5 + 1) = v6;
    v5 += 4;
  }
  while ( v3 != &sha256_h0[7] );

  ctx.tot_len = 0;
  ctx.len = 0;
  sha256_update(&ctx, message, len);
  sha256_final(&ctx, digest);
}
