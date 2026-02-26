// runtime.memequal
void __gostk runtime_memequal()
{
  int v0; // [sp+4h] [bp+4h]
  int v1; // [sp+8h] [bp+8h]
  int v2; // [sp+Ch] [bp+Ch]

  if ( v1 != v0 )
  {
    if ( v2 )
    {
      memeqbody();
    }
  }
}
