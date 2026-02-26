// time.loadTzinfo
retval_DEEB4 __gostk time_loadTzinfo(string name, string source)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r2
  uint8 *v5; // r1
  retval_DEEB4 v6; // [sp+14h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( source.len < 6 )
  {
    str = source.str;
  }
  else
  {
    str = source.str;
    v5 = &source.str[source.len - 6];
    if ( __PAIR64__(v5[1], *v5) == 523986010228LL && v5[2] == 100 && v5[3] == 97 && v5[4] == 116 && v5[5] == 97 )
    {
      ((void (*)(void))*time_loadTzinfoFromTzdata)();
      return v6;
    }
  }

  return time_loadTzinfoFromDirOrZip((string)__PAIR64__(source.len, (unsigned int)str), name);
}
