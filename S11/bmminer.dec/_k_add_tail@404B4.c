int __fastcall k_add_tail(const char **a1, const char *a2, const char *a3, const char *a4, int a5)
{
  int result; // r0
  const char *v7; // r3
  const char *v8; // r3
  int v9; // r3
  char s[2048]; // [sp+20h] [bp-800h] BYREF

  result = *(_DWORD *)a2;
  if ( *(const char **)a2 != *a1 )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() a %s item - from %s %s() line %d in %s %s():%d",
      *a1,
      "_k_add_tail",
      *(const char **)a2,
      a3,
      a4,
      a5,
      "klist.c",
      "_k_add_tail",
      236);
    applog(3, s, 1);
    quit(1);
  }

  if ( !*((_BYTE *)a1 + 44) )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() - do_tail is false - from %s %s() line %d in %s %s():%d",
      *a1,
      "_k_add_tail",
      a3,
      a4,
      a5,
      "klist.c",
      "_k_add_tail",
      241);
    applog(3, s, 1);
    quit(1);
  }

  v7 = a1[4];
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 1) = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = a2;
  }

  v8 = a1[3];
  a1[4] = a2;
  if ( !v8 )
  {
    a1[3] = a2;
  }

  v9 = (int)(a1[8] + 1);
  ++a1[7];
  a1[8] = (const char *)v9;
  return result;
}
