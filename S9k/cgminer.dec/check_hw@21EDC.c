int __cdecl check_hw(SCAN_FREQ_WORK *work, unsigned int nonce, bool print)
{
  sha2_context ctx; // [sp+14h] [bp+14h] BYREF
  unsigned int nonce_temp; // [sp+FCh] [bp+FCh]
  unsigned __int8 hash2[32]; // [sp+100h] [bp+100h] BYREF
  unsigned __int8 hash1[32]; // [sp+120h] [bp+120h] BYREF
  uint32_t *hash2_32; // [sp+140h] [bp+140h]
  unsigned int m; // [sp+144h] [bp+144h]

  m = 0;
  memset(hash1, 0, sizeof(hash1));
  memset(hash2, 0, sizeof(hash2));
  hash2_32 = (uint32_t *)hash1;
  nonce_temp = (nonce << 24) | HIBYTE(nonce) | (nonce >> 8) & 0xFF00 | (nonce << 8) & 0xFF0000;
  if ( !work )
  {
    return 0;
  }

  memcpy(ctx.state, work->midstate, sizeof(ctx.state));
  rev((unsigned __int8 *)ctx.state, 32u);
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, work->data, 12u);
  rev(hash1, 12u);
  flip_swab(ctx.buffer, hash1, 12u);
  *(_DWORD *)hash1 = nonce_temp;
  rev(hash1, 4u);
  flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32(hash1, hash2);
  if ( !hash2_32[7] )
  {
    return 0;
  }

  if ( print )
  {
    printf("\n%s: Got a HW!\n", "check_hw");
    printf("hash1=0x");
    for ( m = 0; m <= 31; ++m )
    {
      printf("%02x", hash1[m]);
    }

    putchar(10);
    printf("midstate=0x");
    for ( m = 0; m <= 31; ++m )
    {
      printf("%02x", work->midstate[m]);
    }

    printf("\tdata2=0x");
    for ( m = 0; m <= 11; ++m )
    {
      printf("%02x", work->data[m]);
    }

    printf("\treturn nonce=0x%08x, but it should be nonce=0x%08x\n", nonce, work->nonce);
  }

  return 1;
}
