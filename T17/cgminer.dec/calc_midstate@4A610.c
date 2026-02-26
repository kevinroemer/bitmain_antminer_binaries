void __cdecl calc_midstate(work *work)
{
  sha256_ctx ctx; // [sp+14h] [bp-F0h] BYREF
  unsigned __int8 data[64]; // [sp+BCh] [bp-48h] BYREF
  uint32_t *data32; // [sp+FCh] [bp-8h]

  data32 = (uint32_t *)data;
  flip64(data, work);
  sha256_init(&ctx);
  sha256_update(&ctx, data, 64u);
  cg_memcpy(work->midstate, ctx.h, 32u, "cgminer.c", "calc_midstate", 2227);
  endian_flip32(work->midstate, work->midstate);
}
