_DWORD *__fastcall dupalloc(int a1, int a2)
{
  _DWORD *v4; // r4
  const char **v5; // r0
  _DWORD *result; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = calloc(1u, 32u);
  if ( !v4 )
  {
    snprintf(s, 2048u, "Failed to calloc dupdata in %s %s():%d", "noncedup.c", "dupalloc", 36);
    applog(3, s, 1);
    quit(1);
  }

  *v4 = a2;
  v5 = (const char **)k_new_list("Nonces", 16, 1024, 0, 1, "noncedup.c", "dupalloc", 39);
  v4[1] = v5;
  result = k_new_store(v5);
  *(_DWORD *)(a1 + 24) = v4;
  v4[2] = result;
  return result;
}
