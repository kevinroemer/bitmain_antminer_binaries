// runtime.godebugNotify
void __gostk runtime_godebugNotify(bool envChanged)
{
  int v1; // r10
  int v2; // r1
  funcstring_comma_string v3; // r1
  funcstring_comma_string v4; // r0
  funcstring_comma_string *v5; // [sp+8h] [bp-18h]
  void (**v6)(string, string); // [sp+14h] [bp-Ch]
  funcstring_comma_string *update; // [sp+18h] [bp-8h]
  void (**v8)(string, string); // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  internal_runtime_atomic_Loadp();
  update = v5;
  internal_runtime_atomic_Loadp();
  if ( v5 )
  {
    v3 = *v5;
    v4 = v5[1];
  }
  else
  {
    v4 = nullptr;
    v3 = nullptr;
  }

  if ( envChanged )
  {
    v8 = v3;
    v6 = v4;
    runtime_reparsedebugvars((string)__PAIR64__((unsigned int)v4, (unsigned int)v3));
    v4 = v6;
    v3 = v8;
  }

  if ( update )
  {
    ((void (__gostk *)(uint8 *, __int32, funcstring_comma_string, funcstring_comma_string))**update)(
      runtime_godebugDefault.str,
      runtime_godebugDefault.len,
      v3,
      v4);
  }
}
