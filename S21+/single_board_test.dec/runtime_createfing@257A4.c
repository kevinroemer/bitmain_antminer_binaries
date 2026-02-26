// runtime.createfing
void __gostk runtime_createfing()
{
  int v0; // r10
  int v1; // r1
  int v2; // [sp+8h] [bp-Ch]
  char v3; // [sp+10h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load();
  if ( !v2 )
  {
    internal_runtime_atomic_Cas();
    if ( v3 )
    {
      runtime_newproc((runtime_funcval *)&fn);
    }
  }
}
