// os/exec.interfaceEqual
bool __gostk os_exec_interfaceEqual(interface__0 a, interface__0 b)
{
  int v2; // r10
  int v3; // r1
  bool v4; // r1
  bool result; // [sp+30h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = a._type == b._type && runtime_efaceeq(a._type, a.data, b.data);
  result = v4;
  os_exec_interfaceEqual_func1();
  return result;
}
