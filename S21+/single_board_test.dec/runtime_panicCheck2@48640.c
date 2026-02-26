// runtime.panicCheck2
void __gostk runtime_panicCheck2(string err)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0

  v2 = *(_DWORD *)(v1 + 8);
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 24);
    if ( v3 )
    {
      if ( *(_DWORD *)(v3 + 136) )
      {
        runtime_throw(err);
      }
    }
  }
}
