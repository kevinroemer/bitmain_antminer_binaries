int __fastcall k_insert_after(const char **a1, const char *a2, int a3, const char *a4, const char *a5, int a6)
{
  int result; // r0
  int v9; // r3
  int v10; // r3
  const char *v11; // r2
  const char *v12; // r3
  char s[2048]; // [sp+20h] [bp-800h] BYREF

  result = *(_DWORD *)a2;
  if ( *(const char **)a2 != *a1 )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      *a1,
      "_k_insert_after",
      *(const char **)a2,
      a4,
      a5,
      a6,
      "klist.c",
      "_k_insert_after",
      286);
    applog(3, s, 1);
    quit(1);
  }

  if ( !a3 )
  {
    snprintf(
      s,
      2048u,
      "%s() (%s) can't after a null item - from %s %s() line %d in %s %s():%d",
      "_k_insert_after",
      *a1,
      a4,
      a5,
      a6,
      "klist.c",
      "_k_insert_after",
      291);
    applog(3, s, 1);
    quit(1);
  }

  v9 = *(_DWORD *)(a3 + 8);
  *((_DWORD *)a2 + 1) = a3;
  *((_DWORD *)a2 + 2) = v9;
  v10 = *(_DWORD *)(a3 + 8);
  if ( v10 )
  {
    *(_DWORD *)(v10 + 4) = a2;
  }

  else if ( *((_BYTE *)a1 + 44) )
  {
    a1[4] = a2;
  }

  v11 = a1[7];
  v12 = a1[8];
  *(_DWORD *)(a3 + 8) = a2;
  a1[7] = v11 + 1;
  a1[8] = v12 + 1;
  return result;
}
