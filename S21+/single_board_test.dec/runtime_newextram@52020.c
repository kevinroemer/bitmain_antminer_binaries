// runtime.newextram
void __gostk runtime_newextram()
{
  int v0; // r10
  int v1; // r1
  uint32 v2; // r0
  uint32 v3; // r1
  char v4; // [sp+10h] [bp-Ch]
  uint32 c; // [sp+14h] [bp-8h]
  uint32 i; // [sp+18h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  do
  {
    c = runtime_extraMWaiters.value;
    internal_runtime_atomic_Cas();
  }
  while ( !v4 );

  v2 = c;
  if ( c )
  {
    v3 = 0;
    while ( v3 < v2 )
    {
      i = v3;
      runtime_oneNewExtraM();
      v3 = i + 1;
      v2 = c;
    }
  }
  else
  {
    internal_runtime_atomic_Load();
    runtime_oneNewExtraM();
  }
}
