const char *__fastcall k_add_head(int a1, int a2, const char *a3, const char *a4, int a5)
{
  const char *result; // r0
  int v7; // r3
  int v8; // r3
  int v9; // r3
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  result = *(const char **)a1;
  if ( *(const char **)a2 != result )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      result,
      "_k_add_head",
      *(const char **)a2,
      a3,
      a4,
      a5,
      "klist.c",
      "_k_add_head",
      205);
    applog(3, s, 1);
    quit(1);
  }

  v7 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 4) = a2;
  }

  v8 = *(unsigned __int8 *)(a1 + 44);
  *(_DWORD *)(a1 + 12) = a2;
  if ( v8 )
  {
    if ( !*(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 16) = a2;
    }
  }

  v9 = *(_DWORD *)(a1 + 32) + 1;
  ++*(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 32) = v9;
  return result;
}
