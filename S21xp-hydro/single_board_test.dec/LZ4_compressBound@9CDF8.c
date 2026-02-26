int __cdecl LZ4_compressBound(int isize)
{
  if ( (unsigned int)isize > 2113929216 )
  {
    return 0;
  }
  else
  {
    return isize + isize / 255 + 16;
  }
}
