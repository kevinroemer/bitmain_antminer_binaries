const char *__fastcall k_list_transfer_to_head(
        const char **a1,
        const char **a2,
        const char *a3,
        const char *a4,
        int a5)
{
  const char *v6; // r6
  const char *result; // r0
  const char *v9; // r6
  const char *v10; // r7
  const char *v11; // r12
  const char *v12; // lr
  const char *v13; // r1
  const char *v14; // r2
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  v6 = *a1;
  result = *a2;
  if ( v6 != *a2 )
  {
    snprintf(
      s,
      2048u,
      "List %s can't %s() to a %s list - from %s %s() line %d in %s %s():%d",
      v6,
      "_k_list_transfer_to_head",
      result,
      a3,
      a4,
      a5,
      "klist.c",
      "_k_list_transfer_to_head",
      338);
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
      "_k_list_transfer_to_head",
      a3,
      a4,
      a5,
      "klist.c",
      "_k_list_transfer_to_head",
      343);
    applog(3, s, 1);
    quit(1);
  }

  v9 = a1[3];
  if ( v9 )
  {
    result = a2[3];
    if ( result )
    {
      v10 = a1[4];
      *((_DWORD *)result + 1) = v10;
    }
    else
    {
      a2[4] = a1[4];
      v10 = a1[4];
    }

    v11 = a2[7];
    v12 = a2[8];
    v13 = a1[7];
    v14 = a1[8];
    *((_DWORD *)v10 + 2) = result;
    a2[3] = v9;
    a1[4] = nullptr;
    a1[3] = nullptr;
    a2[7] = &v11[(_DWORD)v13];
    a1[7] = nullptr;
    a2[8] = &v12[(_DWORD)v14];
    a1[8] = nullptr;
  }

  return result;
}
