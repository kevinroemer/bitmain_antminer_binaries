void *__fastcall add_item_buf_isra_2(void ***a1, char *s)
{
  void **v3; // r7
  size_t v5; // r0
  char *v6; // r9
  size_t v7; // r4
  unsigned int v8; // r1
  size_t v9; // r11
  char *v10; // r5
  void *result; // r0
  int v12; // r6
  char sa[2052]; // [sp+18h] [bp-804h] BYREF

  v3 = *a1;
  v5 = strlen(s);
  v6 = (char *)v3[1];
  v7 = v5;
  v8 = (unsigned int)v3[2];
  v9 = v5 + 1;
  v10 = (char *)*v3;
  if ( (unsigned int)&v6[v5 + 1] > v8 )
  {
    v12 = v5 + 4097 - (v9 & 0xFFF);
    v10 = (char *)realloc(*v3, v8 + v12);
    *v3 = v10;
    if ( !v10 )
    {
      snprintf(
        sa,
        2048u,
        "OOM buf siz=%d tot=%d ext=%d in %s %s():%d",
        v7,
        (*a1)[2],
        v12,
        "api.c",
        "add_item_buf",
        1182);
      applog(3, sa, 1);
      quit(1);
    }

    (*a1)[2] = (char *)(*a1)[2] + v12;
  }

  result = memcpy(&v6[(_DWORD)v10], s, v9);
  (*a1)[1] = (char *)(*a1)[1] + v7;
  return result;
}
