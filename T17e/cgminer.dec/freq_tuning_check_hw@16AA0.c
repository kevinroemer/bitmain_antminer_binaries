int __cdecl freq_tuning_check_hw(freq_tuning_work *work, uint32_t nonce)
{
  sha2_context ctx; // [sp+8h] [bp-134h] BYREF
  uint32_t nonce_temp; // [sp+F0h] [bp-4Ch]
  uint8_t hash2[32]; // [sp+F4h] [bp-48h] BYREF
  uint8_t hash1[32]; // [sp+114h] [bp-28h] BYREF
  uint32_t *hash2_32; // [sp+134h] [bp-8h]

  memset(hash1, 0, sizeof(hash1));
  memset(hash2, 0, sizeof(hash2));
  hash2_32 = (uint32_t *)hash1;
  nonce_temp = HIBYTE(nonce) | (nonce >> 8) & 0xFF00 | (nonce << 8) & 0xFF0000 | (nonce << 24);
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
  return hash2_32[7] != 0;
}
