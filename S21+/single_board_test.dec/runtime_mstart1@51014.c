// runtime.mstart1
void __gostk __noreturn runtime_mstart1()
{
  int v0; // r10
  int v1; // lr
  int v2; // r1
  int v3; // r0
  void (**v4)(void); // r7
  int v5; // r1
  string pp; // [sp+4h] [bp-Ch]
  char v7; // [sp+10h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v0 + 8);
  if ( v0 == **(_DWORD **)(v0 + 24) )
  {
    *(_DWORD *)(v0 + 36) = v0;
    *(_DWORD *)(v0 + 32) = v1;
    *(_DWORD *)(v0 + 28) = &v7;
    runtime_asminit();
    runtime_minit();
    v3 = v0;
    if ( *(runtime_m_1 **)(v0 + 24) == &runtime_m0 )
    {
      runtime_mstartm0();
      v3 = v0;
    }

    v4 = *(void (***)(void))(*(_DWORD *)(v3 + 24) + 104);
    if ( v4 )
    {
      (*v4)();
      v3 = v0;
    }

    v5 = *(_DWORD *)(v3 + 24);
    if ( (runtime_m_1 *)v5 != &runtime_m0 )
    {
      runtime_acquirep(*(runtime_p_0 **)(v5 + 120));
      *(_DWORD *)(*(_DWORD *)(v0 + 24) + 120) = 0;
    }

    runtime_schedule();
  }

  pp.str = (uint8 *)"bad runtime·mstart";
  pp.len = 19;
  runtime_throw(pp);
}
