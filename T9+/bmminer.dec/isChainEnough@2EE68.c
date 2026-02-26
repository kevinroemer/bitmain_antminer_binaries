bool isChainEnough()
{
  int v0; // r3
  int v1; // r0
  char *v2; // r2

  v0 = 0;
  v1 = 0;
  do
  {
    v2 = (char *)dev + v0;
    v0 += 4;
    if ( *((_DWORD *)v2 + 2) == 1 )
    {
      ++v1;
    }
  }
  while ( v0 != 64 );

  return v1 > 8;
}
