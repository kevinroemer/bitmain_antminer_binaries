// runtime.memequal_varlen
void __gostk runtime_memequal_varlen()
{
  int v0; // r7
  int v1; // [sp+4h] [bp+4h]
  int v2; // [sp+8h] [bp+8h]

  if ( v2 != v1 )
  {
    if ( *(_DWORD *)(v0 + 4) )
    {
      memeqbody();
    }
  }
}
