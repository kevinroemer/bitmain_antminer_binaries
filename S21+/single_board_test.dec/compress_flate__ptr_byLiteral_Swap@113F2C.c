// compress/flate.(*byLiteral).Swap
void __gostk compress_flate__ptr_byLiteral_Swap(compress_flate_byLiteral *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  compress_flate_byLiteral ***v5; // r1
  unsigned __int32 len; // r1
  compress_flate_literalNode *v7; // r3
  compress_flate_literalNode *v8; // r0
  int32 freq; // r2
  uint16 literal; // r4
  int32 v11; // r5
  char v12; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(compress_flate_byLiteral ****)(v3 + 16);
  if ( v5 )
  {
    if ( &s == *v5 )
    {
      *v5 = (compress_flate_byLiteral **)&v12;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  len = s->len;
  if ( i >= len )
  {
    runtime_panicIndex();
  }

  v7 = &s->array[i];
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  v8 = &s->array[j];
  freq = v8->freq;
  literal = v7->literal;
  v11 = v7->freq;
  v7->literal = v8->literal;
  v7->freq = freq;
  v8->literal = literal;
  v8->freq = v11;
}
