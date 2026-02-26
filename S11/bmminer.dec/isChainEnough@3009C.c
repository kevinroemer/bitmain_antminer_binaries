bool isChainEnough()
{
  int v0; // r0
  int v1; // r3
  int v2; // t1

  v0 = 0;
  v1 = dev + 4;
  do
  {
    v2 = *(_DWORD *)(v1 + 4);
    v1 += 4;
    if ( v2 == 1 )
    {
      ++v0;
    }
  }
  while ( v1 != dev + 68 );

  return v0 > 3;
}
