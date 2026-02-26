// internal/reflectlite.methodName
string __gostk internal_reflectlite_methodName()
{
  int v0; // r10
  int v1; // r1
  uintptr pc; // [sp+8h] [bp-14h]
  runtime_Func_0 *v3; // [sp+8h] [bp-14h]
  string result; // [sp+20h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  pc = runtime_Caller(2).pc;
  v3 = runtime_FuncForPC(pc);
  if ( v3 )
  {
    return runtime__ptr_Func_Name(v3);
  }

  result.str = (uint8 *)"unknown method";
  result.len = 14;
  return result;
}
