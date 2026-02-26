_DWORD *__fastcall k_new_store(const char **a1)
{
  _DWORD *result; // r0
  const char *v3; // r1
  char v4; // r2
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  result = calloc(1u, 64u);
  if ( !result )
  {
    snprintf(s, 2048u, "Failed to calloc store for %s in %s %s():%d", *a1, "klist.c", "k_new_store", 85);
    applog(3, s, 1);
    quit(1);
  }

  v3 = *a1;
  v4 = *((_BYTE *)a1 + 44);
  result[2] = a1[2];
  *result = v3;
  *((_BYTE *)result + 44) = v4;
  *((_BYTE *)result + 4) = 1;
  return result;
}
