// runtime.fatalthrow
void __gostk runtime_fatalthrow(unsigned int t)
{
  int v1; // r10
  int v2; // r0

  v2 = *(_DWORD *)(v1 + 24);
  if ( !*(_DWORD *)(v2 + 140) )
  {
    *(_DWORD *)(v2 + 140) = t;
  }

  runtime_systemstack();
  MEMORY[0] = 0;
}
