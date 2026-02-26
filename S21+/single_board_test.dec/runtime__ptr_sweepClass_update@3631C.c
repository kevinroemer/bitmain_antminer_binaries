// runtime.(*sweepClass).update
void __gostk runtime__ptr_sweepClass_update(unsigned int *s, unsigned int sNew)
{
  int v2; // r10
  int v3; // r1
  unsigned int i; // r0
  unsigned int v5; // [sp+8h] [bp-Ch]
  unsigned int v6; // [sp+8h] [bp-Ch]
  char v7; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  internal_runtime_atomic_Load();
  for ( i = v5; sNew > i; i = v6 )
  {
    v6 = i;
    internal_runtime_atomic_Cas();
    if ( v7 )
    {
      break;
    }

    internal_runtime_atomic_Load();
  }
}
