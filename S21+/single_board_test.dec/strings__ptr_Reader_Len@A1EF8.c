// strings.(*Reader).Len
int __gostk strings__ptr_Reader_Len(strings_Reader *r)
{
  unsigned int i; // r1
  __int32 len; // r0

  i = r->i;
  len = r->s.len;
  if ( SHIDWORD(r->i) > len >> 31 || HIDWORD(r->i) == len >> 31 && len <= i )
  {
    return 0;
  }
  else
  {
    return len - i;
  }
}
