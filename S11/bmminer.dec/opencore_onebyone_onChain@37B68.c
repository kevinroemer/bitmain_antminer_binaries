int __fastcall opencore_onebyone_onChain(int a1)
{
  int v2; // r4
  int result; // r0

  v2 = 0;
  do
  {
    open_core_onChain(a1, 114, ++v2, 1);
    result = usleep((__useconds_t)&loc_1869E + 2);
  }
  while ( v2 != 114 );

  return result;
}
