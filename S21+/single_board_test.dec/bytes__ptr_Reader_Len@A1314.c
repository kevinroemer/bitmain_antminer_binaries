// bytes.(*Reader).Len
int __gostk bytes__ptr_Reader_Len(bytes_Reader *r)
{
  unsigned int i; // r1
  signed __int32 len; // r0

  i = r->i;
  len = r->s.len;
  if ( SHIDWORD(r->i) > len >> 31 || HIDWORD(r->i) == len >> 31 && i >= len )
  {
    return 0;
  }
  else
  {
    return len - i;
  }
}
