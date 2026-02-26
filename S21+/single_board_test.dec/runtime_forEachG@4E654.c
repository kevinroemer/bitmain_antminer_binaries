// runtime.forEachG
void __gostk runtime_forEachG(func_ptr_runtime_g fn)
{
  int v1; // r10
  int v2; // r1
  runtime_g_0 **array; // r0
  int len; // r1
  int v5; // r2
  int v6; // [sp+Ch] [bp-8h]
  runtime_g_0 **v7; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_lock2(&runtime_allglock);
  array = runtime_allgs.array;
  v7 = runtime_allgs.array;
  len = runtime_allgs.len;
  v6 = runtime_allgs.len;
  v5 = 0;
  while ( v5 < len )
  {
    v5 = ((int (__gostk *)(runtime_g_0 *))*fn)(array[v5]) + 1;
    array = v7;
    len = v6;
  }

  runtime_unlock2(&runtime_allglock);
}
