int __cdecl check_hw(work_format *work, uint32_t which_midstate, uint32_t nonce)
{
  sha2_context ctx; // [sp+10h] [bp+10h] BYREF
  uint32_t nonce_temp; // [sp+F8h] [bp+F8h] BYREF
  uint8_t hash2[32]; // [sp+FCh] [bp+FCh] BYREF
  uint8_t hash1[32]; // [sp+11Ch] [bp+11Ch] BYREF
  uint32_t *hash2_32; // [sp+13Ch] [bp+13Ch]

  memset(hash1, 0, sizeof(hash1));
  memset(hash2, 0, sizeof(hash2));
  hash2_32 = (uint32_t *)hash1;
  nonce_temp = (nonce << 24) | HIBYTE(nonce) | ((nonce & 0xFF0000) >> 8) | ((nonce & 0xFF00) << 8);
  if ( !work )
  {
    return 0;
  }

  memcpy(ctx.state, work->midstate[which_midstate], sizeof(ctx.state));
  rev((unsigned __int8 *)ctx.state, 32u);
  ctx.total[0] = 80;
  ctx.total[1] = 0;
  memcpy(hash1, work->data, 12u);
  rev(hash1, 12u);
  utils_flip_swab(ctx.buffer, hash1, 12u);
  memcpy(hash1, &nonce_temp, 4u);
  rev(hash1, 4u);
  utils_flip_swab(&ctx.buffer[12], hash1, 4u);
  sha2_finish(&ctx, hash1);
  memset(&ctx, 0, sizeof(ctx));
  sha2(hash1, 32, hash2);
  flip32(hash1, hash2);
  return hash2_32[7] != 0;
}
