const char *__fastcall k_unlink_item(int a1, int a2, const char *a3, const char *a4, int a5)
{
  const char *result; // r0
  int v7; // r3
  int v8; // r2
  int v9; // r3
  int v10; // r3
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  result = *(const char **)a1;
  if ( *(const char **)a2 != result )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      result,
      "_k_unlink_item",
      *(const char **)a2,
      a3,
      a4,
      a5,
      "klist.c",
      "_k_unlink_item",
      312);
    applog(3, s, 1);
    quit(1);
  }

  v7 = *(_DWORD *)(a2 + 4);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 8) = *(_DWORD *)(a2 + 8);
  }

  v8 = *(_DWORD *)(a2 + 8);
  if ( v8 )
  {
    *(_DWORD *)(v8 + 4) = v7;
  }

  v9 = *(unsigned __int8 *)(a1 + 44);
  if ( a2 == *(_DWORD *)(a1 + 12) )
  {
    *(_DWORD *)(a1 + 12) = v8;
  }

  if ( v9 )
  {
    if ( a2 == *(_DWORD *)(a1 + 16) )
    {
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 4);
    }
  }

  v10 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a1 + 28) = v10 - 1;
  return result;
}
