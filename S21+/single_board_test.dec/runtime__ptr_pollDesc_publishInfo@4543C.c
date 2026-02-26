// runtime.(*pollDesc).publishInfo
void __gostk runtime__ptr_pollDesc_publishInfo(runtime_pollDesc_0 *pd)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  int i; // r0
  int v5; // [sp+8h] [bp-14h]
  int v6; // [sp+8h] [bp-14h]
  char v7; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( pd->rd < 0 )
  {
    v3 = pd->closing | 4;
  }

  HIDWORD(pd->wd);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Load();
  for ( i = v5; ; i = v6 )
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
