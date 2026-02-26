// compress/flate.(*byLiteral).Len
int __gostk compress_flate__ptr_byLiteral_Len(compress_flate_byLiteral *s)
{
  int v1; // r10
  int v2; // r1
  compress_flate_byLiteral ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(compress_flate_byLiteral ****)(v1 + 16);
  if ( v3 )
  {
    if ( &s == *v3 )
    {
      *v3 = (compress_flate_byLiteral **)&v4;
    }
  }

  if ( !s )
  {
    runtime_panicwrap();
  }

  return s->len;
}
