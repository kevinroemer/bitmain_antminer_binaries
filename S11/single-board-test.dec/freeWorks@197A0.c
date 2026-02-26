int freeWorks()
{
  int result; // r0
  int i; // [sp+4h] [bp+4h]

  for ( i = 0; i <= 127; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 168) )
    {
      free(*((void **)&cgpu + i + 168));
    }

    *((_DWORD *)&cgpu + i + 168) = 0;
  }

  return result;
}
