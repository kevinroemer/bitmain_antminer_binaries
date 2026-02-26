int __fastcall add_pool_details(int a1, int a2, char *a3, const char *a4, const char *a5)
{
  int proxy; // r0
  size_t v9; // r5
  size_t v10; // r5
  char *v11; // r0
  const char *v12; // r7
  const char *v13; // r3
  int v14; // r2
  int result; // r0

  proxy = get_proxy(a3);
  *(_DWORD *)(a1 + 172) = a4;
  *(_DWORD *)(a1 + 164) = proxy;
  *(_DWORD *)(a1 + 176) = a5;
  v9 = strlen(a4);
  v10 = strlen(a5) + v9 + 2;
  v11 = (char *)cgmalloc(v10, "cgminer.c", "add_pool_details", 10715);
  v12 = *(const char **)(a1 + 176);
  v13 = *(const char **)(a1 + 172);
  *(_DWORD *)(a1 + 168) = v11;
  snprintf(v11, v10, "%s:%s", v13, v12);
  v14 = *(_DWORD *)(a1 + 100);
  *(_BYTE *)(a1 + 284) = 1;
  *(_BYTE *)(a1 + 107) = a2 ^ 1;
  *(_BYTE *)(a1 + 97) = 1;
  if ( v14 != 1 )
  {
    *(_DWORD *)(a1 + 100) = 1;
    ++enabled_pools;
  }

  pthread_create((pthread_t *)(a1 + 280), nullptr, (void *(*)(void *))test_pool_thread, (void *)a1);
  result = 1;
  if ( !a2 )
  {
    pthread_join(*(_DWORD *)(a1 + 280), nullptr);
    return (unsigned __int8)pools_active;
  }

  return result;
}
