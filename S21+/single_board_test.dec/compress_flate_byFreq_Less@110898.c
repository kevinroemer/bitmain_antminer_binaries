// compress/flate.byFreq.Less
bool __gostk compress_flate_byFreq_Less(compress_flate_byFreq s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  compress_flate_literalNode *v5; // r3
  int32 freq; // r1
  compress_flate_literalNode *v7; // r0
  int32 v8; // r2

  v4 = *(_DWORD *)(v3 + 8);
  if ( s.len <= (unsigned int)i )
  {
    runtime_panicIndex();
  }

  v5 = &s.array[i];
  if ( s.len <= (unsigned int)j )
  {
    runtime_panicIndex();
  }

  freq = v5->freq;
  v7 = &s.array[j];
  v8 = v7->freq;
  if ( v8 == freq )
  {
    return v7->literal > (unsigned int)v5->literal;
  }
  else
  {
    return v8 > freq;
  }
}
