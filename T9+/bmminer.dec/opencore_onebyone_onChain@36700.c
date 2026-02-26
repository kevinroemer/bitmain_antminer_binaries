void __fastcall opencore_onebyone_onChain(int chainIndex)
{
  int v2; // r4

  v2 = 0;
  do
  {
    open_core_onChain(chainIndex, 114, ++v2, 1);
    usleep(100000u);
  }
  while ( v2 != 114 );
}
