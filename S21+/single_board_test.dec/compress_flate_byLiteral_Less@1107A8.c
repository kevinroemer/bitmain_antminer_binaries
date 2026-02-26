// compress/flate.byLiteral.Less
bool __gostk compress_flate_byLiteral_Less(compress_flate_byLiteral s, int i, int j)
{
  int v3; // r10
  int v4; // r1

  v4 = *(_DWORD *)(v3 + 8);
  if ( s.len <= (unsigned int)i )
  {
    runtime_panicIndex();
  }

  if ( s.len <= (unsigned int)j )
  {
    runtime_panicIndex();
  }

  return s.array[j].literal > (unsigned int)s.array[i].literal;
}
