int __fastcall hashtable_get(int a1, char *s)
{
  size_t v4; // r0
  int v5; // r0
  int result; // r0

  v4 = strlen(s);
  v5 = hashlittle((unsigned __int8 *)s, v4, hashtable_seed);
  result = hashtable_find_pair(a1, (int *)(*(_DWORD *)(a1 + 4) + 8 * (((1 << *(_DWORD *)(a1 + 8)) - 1) & v5)), s, v5);
  if ( result )
  {
    return *(_DWORD *)(result + 20);
  }

  return result;
}
