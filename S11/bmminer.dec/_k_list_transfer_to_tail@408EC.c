const char *__fastcall k_list_transfer_to_tail(const char **a1, int a2, const char *a3, const char *a4, int a5)
{
  const char *v6; // r6
  const char *result; // r0
  const char *v9; // r2
  int v10; // r6
  int v11; // lr
  const char *v12; // r1
  const char *v13; // r7
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  v6 = *a1;
  result = *(const char **)a2;
  if ( v6 != *(const char **)a2 )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() to a %s list - from %s %s() line %d in %s %s():%d",
      v6,
      "_k_list_transfer_to_tail",
      result,
      a3,
      a4,
      a5,
      "klist.c",
      "_k_list_transfer_to_tail",
      368);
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
      "_k_list_transfer_to_tail",
      a3,
      a4,
      a5,
      "klist.c",
      "_k_list_transfer_to_tail",
      373);
    applog(3, s, 1);
    quit(1);
  }

  v9 = a1[3];
  if ( v9 )
  {
    v10 = *(_DWORD *)(a2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 8) = v9;
    }
    else
    {
      *(_DWORD *)(a2 + 12) = v9;
      v9 = a1[3];
    }

    v11 = *(_DWORD *)(a2 + 32);
    v12 = a1[8];
    result = &a1[7][*(_DWORD *)(a2 + 28)];
    v13 = a1[4];
    *((_DWORD *)v9 + 1) = v10;
    *(_DWORD *)(a2 + 16) = v13;
    a1[4] = nullptr;
    a1[3] = nullptr;
    *(_DWORD *)(a2 + 28) = result;
    a1[7] = nullptr;
    *(_DWORD *)(a2 + 32) = &v12[v11];
    a1[8] = nullptr;
  }

  return result;
}
