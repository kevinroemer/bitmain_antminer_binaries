// errors.init
void __gostk errors_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  void *v3; // r1
  internal_abi_ITab *v4; // [sp+8h] [bp-10h]
  void *v5; // [sp+Ch] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))internal_reflectlite_rtype_Elem)();
  v3 = v5;
  errors_errorType.tab = v4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = errors_errorType.data;
  }

  errors_errorType.data = v3;
}
