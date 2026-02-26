// path/filepath.join
string __gostk path_filepath_join(_slice_string elem)
{
  int v1; // r10
  int v2; // r1
  int i; // r2
  _slice_string elems; // [sp+4h] [bp-1Ch]
  string path; // [sp+18h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; elem.len > i; ++i )
  {
    if ( elem.array[i].len )
    {
      elems.array = (string *)((char *)elem.array + (((i - elem.cap) >> 31) & (8 * i)));
      elems.len = elem.len - i;
      elems.cap = elem.cap - i;
      path = strings_Join(elems, (string)(*(unsigned int *)asc_F75B4 | 0x100000000LL));
      return internal_filepathlite_Clean(path);
    }
  }

  return 0;
}
