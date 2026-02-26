// internal/filepathlite.Dir
string __gostk internal_filepathlite_Dir(string path)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r3
  string patha; // [sp+4h] [bp-1Ch]
  string a1; // [sp+Ch] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = path.len - 1; i >= 0; --i )
  {
    if ( path.len <= (unsigned int)i )
    {
      runtime_panicIndex();
    }

    if ( path.str[i] == 47 )
    {
      break;
    }
  }

  if ( path.len < (unsigned int)(i + 1) )
  {
    runtime_panicSliceAlen();
  }

  patha.str = path.str;
  patha.len = i + 1;
  a1 = internal_filepathlite_Clean(patha);
  return runtime_concatstring2(nullptr, (string)(unsigned int)path.str, a1);
}
