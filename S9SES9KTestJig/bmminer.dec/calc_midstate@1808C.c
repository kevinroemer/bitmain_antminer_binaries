void __cdecl calc_midstate(work *work)
{
  sha256_ctx ctx; // [sp+14h] [bp+Ch] BYREF
  unsigned __int8 data[64]; // [sp+BCh] [bp+B4h] BYREF
  unsigned int *data32; // [sp+FCh] [bp+F4h]

  data32 = (unsigned int *)data;
  flip64(data, work);
  sha256_init(&ctx);
  sha256_update(&ctx, data, 64u);
  cg_memcpy(work->midstate, ctx.h, 32u, "cgminer.c", "calc_midstate", 2180);
  endian_flip32(work->midstate, work->midstate);
}
