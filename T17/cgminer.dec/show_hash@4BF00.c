void __cdecl show_hash(work *work, char *hashshow)
{
  double work_difficulty; // d0
  const char *v3; // r3
  char diffdisp[16]; // [sp+20h] [bp-4Ch] BYREF
  unsigned __int8 rhash[32]; // [sp+30h] [bp-3Ch] BYREF
  uint64_t uintdiff; // [sp+50h] [bp-1Ch]
  unsigned int h32; // [sp+5Ch] [bp-10h]
  uint32_t *hash32; // [sp+60h] [bp-Ch]
  int ofs; // [sp+64h] [bp-8h]

  swab256_0(rhash, work->hash);
  for ( ofs = 0; ofs <= 28 && !rhash[ofs]; ++ofs )
  {
    ;
  }

  hash32 = (uint32_t *)&rhash[ofs];
  h32 = _bswap_32_0(*(_DWORD *)&rhash[ofs]);
  work_difficulty = work->work_difficulty;
  round();
  uintdiff = (unsigned __int64)work_difficulty;
  suffix_string(work->share_diff, diffdisp, 16u, 0);
  if ( work->block )
  {
    v3 = " BLOCK!";
  }
  else
  {
    v3 = byte_A1BD4;
  }

  snprintf(hashshow, 64u, "%08lx Diff %s/%llu%s", h32, diffdisp, uintdiff, v3);
}
