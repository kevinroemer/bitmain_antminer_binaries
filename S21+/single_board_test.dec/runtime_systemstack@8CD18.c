// runtime.systemstack
void __gostk runtime_systemstack()
{
  int v0; // r10
  _DWORD *v1; // r1
  void (**v2)(void); // r0
  void (**v3)(void); // r5
  int v4; // r2
  int v5; // t1
  int v6; // r0
  int v7; // t1
  void (**v8)(void); // [sp+8h] [bp+8h]

  v1 = *(_DWORD **)(v0 + 24);
  if ( v1[12] == v0 || *v1 == v0 )
  {
    (*v8)();
  }

  else if ( v1[27] == v0 )
  {
    gosave_systemstack_switch();
    v3 = v2;
    setg();
    v5 = *(_DWORD *)(v4 + 28);
    (*v3)();
    v6 = *(_DWORD *)(*(_DWORD *)(v0 + 24) + 108);
    setg();
    v7 = *(_DWORD *)(v0 + 28);
    *(_DWORD *)(v0 + 28) = 0;
  }
  else
  {
    runtime_badsystemstack();
    runtime_abort();
  }
}
