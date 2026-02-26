int __fastcall check_hw(work *work, unsigned int nonce, bool print)
{
  _BOOL4 v5; // r9
  unsigned int v6; // r6
  _BYTE *v7; // r5
  sha2_context *state; // r4
  uint32_t v9; // r1
  uint32_t v10; // r2
  uint32_t v11; // r3
  uint32_t v12; // r1
  uint32_t v13; // r2
  uint32_t v14; // r3
  char v15; // r3
  int v16; // r0
  unsigned __int8 *v17; // r3
  unsigned __int8 *v18; // r4
  int v19; // r1
  int v20; // r2
  unsigned __int8 v21; // r2
  int result; // r0
  unsigned __int8 *v23; // r4
  int v24; // t1
  work *v25; // r4
  int v26; // t1
  work *v27; // r4
  int v28; // t1
  char v29; // [sp+0h] [bp-129h] BYREF
  unsigned __int8 hash1[32]; // [sp+1h] [bp-128h] BYREF
  unsigned __int8 hash2[32]; // [sp+21h] [bp-108h] BYREF
  sha2_context ctx; // [sp+41h] [bp-E8h] BYREF

  v5 = print;
  v6 = bswap32(nonce);
  memset(hash1, 0, sizeof(hash1));
  v7 = (char *)&ctx.state[7] + 3;
  memset(hash2, 0, sizeof(hash2));
  state = (sha2_context *)ctx.state;
  v9 = *(_DWORD *)&work->midstate[4];
  v10 = *(_DWORD *)&work->midstate[8];
  v11 = *(_DWORD *)&work->midstate[12];
  ctx.state[0] = *(_DWORD *)work->midstate;
  ctx.state[1] = v9;
  ctx.state[2] = v10;
  ctx.state[3] = v11;
  v12 = *(_DWORD *)&work->midstate[20];
  v13 = *(_DWORD *)&work->midstate[24];
  v14 = *(_DWORD *)&work->midstate[28];
  ctx.state[4] = *(_DWORD *)&work->midstate[16];
  ctx.state[5] = v12;
  ctx.state[6] = v13;
  ctx.state[7] = v14;
  do
  {
    v15 = state->total[0];
    LOBYTE(state->total[0]) = *v7;
    state = (sha2_context *)((char *)state + 1);
    *v7-- = v15;
  }
  while ( &ctx.state[4] != (uint32_t *)state );

  v16 = *(_DWORD *)work->data;
  v17 = hash1;
  v18 = &hash1[11];
  v19 = *(_DWORD *)&work->data[4];
  v20 = *(_DWORD *)&work->data[8];
  ctx.total[0] = 80;
  *(_DWORD *)hash1 = v16;
  *(_DWORD *)&hash1[4] = v19;
  *(_DWORD *)&hash1[8] = v20;
  ctx.total[1] = 0;
  do
  {
    v21 = *v17;
    *v17++ = *v18;
    *v18-- = v21;
  }
  while ( &hash1[6] != v17 );

  flip_swab(ctx.buffer, hash1, 12u);
  hash1[2] = BYTE1(v6);
  hash1[0] = HIBYTE(v6);
  hash1[1] = BYTE2(v6);
  hash1[3] = v6;
  flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32(hash1, hash2);
  result = *(_DWORD *)&hash1[28];
  if ( *(_DWORD *)&hash1[28] )
  {
    result = 1;
    if ( v5 )
    {
      printf("\n%s: Got a HW!\n", "check_hw");
      v23 = (unsigned __int8 *)&v29;
      printf("hash1=0x");
      do
      {
        v24 = *++v23;
        printf("%02x", v24);
      }
      while ( v23 != &hash1[31] );

      putchar(10);
      v25 = (work *)&work->data[11];
      printf("midstate=0x");
      do
      {
        v26 = BYTE1(v25->id);
        v25 = (work *)((char *)v25 + 1);
        printf("%02x", v26);
      }
      while ( &work->midstate[31] != (unsigned __int8 *)v25 );

      v27 = (work *)((char *)&work->nonce + 3);
      printf("\tdata2=0x");
      do
      {
        v28 = BYTE1(v27->id);
        v27 = (work *)((char *)v27 + 1);
        printf("%02x", v28);
      }
      while ( &work->data[11] != (unsigned __int8 *)v27 );

      printf("\treturn nonce=0x%08x, but it should be nonce=0x%08x\n", nonce, work->nonce);
      return 1;
    }
  }

  return result;
}
