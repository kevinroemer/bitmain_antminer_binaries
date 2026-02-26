// runtime.persistentalloc
void *__gostk runtime_persistentalloc(uintptr size, uintptr align, unsigned __int64 *sysStat)
{
  int v3; // r10
  int v4; // r1
  _DWORD v5[6]; // [sp+8h] [bp-18h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5[0] = 0;
  v5[1] = runtime_persistentalloc_func1;
  v5[2] = v5;
  v5[3] = size;
  v5[4] = align;
  v5[5] = sysStat;
  runtime_systemstack();
  return (void *)v5[0];
}
