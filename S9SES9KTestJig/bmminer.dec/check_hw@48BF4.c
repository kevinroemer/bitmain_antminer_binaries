int __cdecl check_hw(SCAN_FREQ_WORK *work, unsigned int nonce, bool print)
{
  unsigned int v4; // r1
  unsigned int v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // r1
  unsigned int v8; // r2
  unsigned int v9; // r3
  sha2_context ctx; // [sp+14h] [bp+14h] BYREF
  unsigned int nonce_temp; // [sp+FCh] [bp+FCh] BYREF
  unsigned __int8 hash2[32]; // [sp+100h] [bp+100h] BYREF
  unsigned __int8 hash1[32]; // [sp+120h] [bp+120h] BYREF
  unsigned int *hash2_32; // [sp+140h] [bp+140h]
  unsigned int m; // [sp+144h] [bp+144h]

  m = 0;
  memset(hash1, 0, sizeof(hash1));
  memset(hash2, 0, sizeof(hash2));
  hash2_32 = (unsigned int *)hash1;
  nonce_temp = (nonce << 24) | HIBYTE(nonce) | ((nonce & 0xFF0000) >> 8) | ((nonce & 0xFF00) << 8);
  if ( !work )
  {
    return 0;
  }

  v4 = *(_DWORD *)&work->midstate[4];
  v5 = *(_DWORD *)&work->midstate[8];
  v6 = *(_DWORD *)&work->midstate[12];
  ctx.state[0] = *(_DWORD *)work->midstate;
  ctx.state[1] = v4;
  ctx.state[2] = v5;
  ctx.state[3] = v6;
  v7 = *(_DWORD *)&work->midstate[20];
  v8 = *(_DWORD *)&work->midstate[24];
  v9 = *(_DWORD *)&work->midstate[28];
  ctx.state[4] = *(_DWORD *)&work->midstate[16];
  ctx.state[5] = v7;
  ctx.state[6] = v8;
  ctx.state[7] = v9;
  rev((unsigned __int8 *)ctx.state, 32u);
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, work->data, 12u);
  rev(hash1, 12u);
  flip_swab(ctx.buffer, hash1, 12u);
  memcpy(hash1, &nonce_temp, 4u);
  rev(hash1, 4u);
  flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32_0(hash1, hash2);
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
