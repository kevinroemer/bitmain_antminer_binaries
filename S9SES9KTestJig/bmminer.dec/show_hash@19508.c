void __cdecl show_hash(work *work, char *hashshow)
{
  double work_difficulty; // d0
  const char *v3; // r3
  char diffdisp[16]; // [sp+20h] [bp+8h] BYREF
  unsigned __int8 rhash[32]; // [sp+30h] [bp+18h] BYREF
  uint64_t uintdiff; // [sp+50h] [bp+38h]
  unsigned int h32; // [sp+5Ch] [bp+44h]
  unsigned int *hash32; // [sp+60h] [bp+48h]
  int ofs; // [sp+64h] [bp+4Ch]

  swab256(rhash, work->hash);
  for ( ofs = 0; ofs <= 28 && !rhash[ofs]; ++ofs )
  {
    ;
  }

  hash32 = (unsigned int *)&rhash[ofs];
  h32 = (*(_DWORD *)&rhash[ofs] << 24)
      | HIBYTE(*(_DWORD *)&rhash[ofs])
      | ((*(_DWORD *)&rhash[ofs] & 0xFF0000u) >> 8)
      | ((*(_DWORD *)&rhash[ofs] & 0xFF00) << 8);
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
    v3 = &byte_71100;
  }

  snprintf(hashshow, 64u, "%08lx Diff %s/%llu%s", h32, diffdisp, uintdiff, v3);
}
