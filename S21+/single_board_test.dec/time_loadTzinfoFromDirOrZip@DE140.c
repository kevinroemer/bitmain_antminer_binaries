// time.loadTzinfoFromDirOrZip
retval_DE140 __gostk time_loadTzinfoFromDirOrZip(string dir, string name)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r2
  uint8 *v5; // r1
  string v6; // r0

  v3 = *(_DWORD *)(v2 + 8);
  if ( dir.len <= 4 )
  {
    str = dir.str;
  }
  else
  {
    str = dir.str;
    v5 = &dir.str[dir.len - 4];
    if ( __PAIR64__(v5[1], *v5) == 523986010158LL && v5[2] == 105 && v5[3] == 112 )
    {
      return time_loadTzinfoFromZip(dir, name);
    }
  }

  if ( dir.len )
  {
    v6 = runtime_concatstring3(
           nullptr,
           (string)__PAIR64__(dir.len, (unsigned int)str),
           (string)(*(unsigned int *)asc_DE280 | 0x100000000LL),
           name);
  }
  else
  {
    v6 = name;
  }

  return time_readFile(v6);
}
