// compress/flate.(*byFreq).Less
bool __gostk compress_flate__ptr_byFreq_Less(compress_flate_byFreq *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  compress_flate_byFreq ***v5; // r1
  unsigned __int32 len; // r1
  compress_flate_literalNode *v7; // r3
  int32 freq; // r1
  compress_flate_literalNode *v9; // r0
  int32 v10; // r2
  char v12; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(compress_flate_byFreq ****)(v3 + 16);
  if ( v5 )
  {
    if ( &s == *v5 )
    {
      *v5 = (compress_flate_byFreq **)&v12;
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

  freq = v7->freq;
  v9 = &s->array[j];
  v10 = v9->freq;
  if ( v10 == freq )
  {
    return v9->literal > (unsigned int)v7->literal;
  }
  else
  {
    return v10 > freq;
  }
}
