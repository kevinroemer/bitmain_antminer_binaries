// compress/flate.byLiteral.Swap
void __gostk compress_flate_byLiteral_Swap(compress_flate_byLiteral s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  compress_flate_literalNode *v5; // r3
  compress_flate_literalNode *v6; // r0
  int32 freq; // r2
  uint16 literal; // r4
  int32 v9; // r5

  v4 = *(_DWORD *)(v3 + 8);
  if ( (unsigned int)i >= s.len )
  {
    runtime_panicIndex();
  }

  v5 = &s.array[i];
  if ( (unsigned int)j >= s.len )
  {
    runtime_panicIndex();
  }

  v6 = &s.array[j];
  freq = v6->freq;
  literal = v5->literal;
  v9 = v5->freq;
  v5->literal = v6->literal;
  v5->freq = freq;
  v6->literal = literal;
  v6->freq = v9;
}
