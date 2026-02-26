// compress/flate.(*byLiteral).Less
bool __gostk compress_flate__ptr_byLiteral_Less(compress_flate_byLiteral *s, int i, int j)
{
  int v3; // r10
  int v4; // r1
  compress_flate_byLiteral ***v5; // r1
  unsigned __int32 len; // r1
  char v7; // [sp+4h] [bp-8h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(compress_flate_byLiteral ****)(v3 + 16);
  if ( v5 )
  {
    if ( &s == *v5 )
    {
      *v5 = (compress_flate_byLiteral **)&v7;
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

  if ( j >= len )
  {
    runtime_panicIndex();
  }

  return s->array[j].literal > (unsigned int)s->array[i].literal;
}
