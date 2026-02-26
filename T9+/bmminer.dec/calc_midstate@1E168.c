void __fastcall calc_midstate(work *work)
{
  int i; // r4
  unsigned __int8 data[64]; // [sp+8h] [bp-E8h] BYREF
  sha256_ctx ctx; // [sp+48h] [bp-A8h] BYREF

  for ( i = 0; i != 64; i += 4 )
  {
    *(_DWORD *)&data[i] = bswap32(*(_DWORD *)&work->data[i]);
  }

  sha256_init(&ctx);
  sha256_update(&ctx, data, 64u);
  cg_memcpy(work->midstate, ctx.h, 32u, "cgminer.c", "calc_midstate", 2173);
}
