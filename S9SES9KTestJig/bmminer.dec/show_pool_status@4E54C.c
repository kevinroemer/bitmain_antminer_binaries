void __cdecl show_pool_status(pool *pool, uint64_t nonce2)
{
  int nonce2a; // [sp+0h] [bp+0h]
  char *buf_hex; // [sp+10h] [bp+10h]
  char *buf_hexa; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  nonce2a = nonce2;
  buf_hex = bin2hex(pool->coinbase, pool->coinbase_len);
  printf("%s: nonce2 0x%x\n", "show_pool_status", nonce2a);
  printf("%s: coinbase : %s\n", "show_pool_status", buf_hex);
  free(buf_hex);
  for ( i = 0; pool->merkles > i; ++i )
  {
    buf_hexa = bin2hex(pool->swork.merkle_bin[i], 32u);
    printf("%s: merkle_bin %d : %s\n", "show_pool_status", i, buf_hexa);
    free(buf_hexa);
  }
}
