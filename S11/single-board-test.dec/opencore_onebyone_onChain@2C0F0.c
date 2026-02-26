int __fastcall opencore_onebyone_onChain(int result)
{
  int v1; // [sp+4h] [bp+4h]
  int i; // [sp+Ch] [bp+Ch]

  v1 = result;
  for ( i = 0; i <= 83; ++i )
  {
    open_core_onChain(v1, 114u, i + 1, 1);
    result = usleep(100000u);
  }

  return result;
}
