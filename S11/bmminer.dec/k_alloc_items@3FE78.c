void *__fastcall k_alloc_items(const char **a1, const char *a2, const char *a3, int a4)
{
  void *result; // r0
  int v6; // r3
  const char *v7; // r2
  signed int v8; // r6
  char *v9; // r0
  int v10; // r1
  const char *v11; // r0
  char *v12; // r0
  char *v13; // r5
  const char *v14; // r1
  char *v15; // r2
  const char *v16; // r0
  const char *v17; // r3
  const char *v18; // r1
  const char *v19; // r3
  int v20; // r0
  int v21; // r6
  const char *v22; // r2
  const char *v23; // r1
  const char *v24; // r1
  char *v25; // r0
  const char *v26; // r0
  char s[2048]; // [sp+20h] [bp-800h] BYREF

  result = (void *)*((unsigned __int8 *)a1 + 4);
  if ( result )
  {
    snprintf(
      s,
      2048u,
      "List %s store can't %s() - from %s %s() line %d in %s %s():%d",
      *a1,
      "k_alloc_items",
      a2,
      a3,
      a4,
      "klist.c",
      "k_alloc_items",
      19);
    applog(3, s, 1);
    quit(1);
  }

  v6 = (int)a1[10];
  if ( v6 <= 0 )
  {
    v8 = (signed int)a1[9];
  }
  else
  {
    v7 = a1[6];
    if ( v6 <= (int)v7 )
    {
      return result;
    }

    v8 = (signed int)a1[9];
    if ( v6 < (int)&v7[v8] )
    {
      v8 = v6 - (_DWORD)v7;
    }
  }

  v9 = (char *)a1[13];
  v10 = (int)(a1[12] + 1);
  a1[12] = (const char *)v10;
  v11 = (const char *)realloc(v9, 4 * v10);
  a1[13] = v11;
  if ( !v11 )
  {
    snprintf(
      s,
      2048u,
      "List %s item_memory failed to realloc count=%d in %s %s():%d",
      *a1,
      a1[12],
      "klist.c",
      "k_alloc_items",
      33);
    applog(3, s, 1);
    quit(1);
  }

  v12 = (char *)calloc(v8, 16u);
  v13 = v12;
  if ( !v12 )
  {
    snprintf(
      s,
      2048u,
      "List %s failed to calloc %d new items - total was %d, limit was %d in %s %s():%d",
      *a1,
      v8,
      a1[6],
      a1[10],
      "klist.c",
      "k_alloc_items",
      38);
    applog(3, s, 1);
    quit(1);
  }

  v14 = a1[6];
  v15 = v12 + 16;
  v16 = a1[13];
  *(_DWORD *)&v16[4 * (_DWORD)(a1[12] + 1073741823)] = v13;
  v17 = &v14[v8];
  v18 = *a1;
  if ( v8 > 2 )
  {
    v16 = &v13[16 * v8];
  }

  a1[6] = v17;
  v19 = v13 + 16;
  a1[7] = (const char *)v8;
  if ( v8 > 2 )
  {
    v19 = v13 + 32;
  }

  a1[8] = (const char *)v8;
  *(_DWORD *)v13 = v18;
  *((_DWORD *)v13 + 1) = 0;
  *((_DWORD *)v13 + 2) = v15;
  if ( v8 > 2 )
  {
    do
    {
      *((_DWORD *)v19 - 4) = v18;
      *((_DWORD *)v19 - 3) = v19 - 32;
      *((_DWORD *)v19 - 2) = v19;
      v19 += 16;
    }
    while ( v16 != v19 );
  }

  v20 = *((unsigned __int8 *)a1 + 44);
  v21 = 16 * (v8 + 268435455);
  a1[3] = v13;
  v22 = &v13[v21];
  *(_DWORD *)&v13[v21] = v18;
  *((_DWORD *)v22 + 1) = &v13[v21 - 16];
  *((_DWORD *)v22 + 2) = 0;
  if ( v20 )
  {
    a1[4] = v22;
  }

  v23 = a1[14];
  do
  {
    v24 = v23 + 1;
    v25 = (char *)a1[15];
    a1[14] = v24;
    v26 = (const char *)realloc(v25, 4 * (_DWORD)v24);
    a1[15] = v26;
    if ( !v26 )
    {
      snprintf(
        s,
        2048u,
        "List %s data_memory failed to realloc count=%d in %s %s():%d",
        *a1,
        a1[14],
        "klist.c",
        "k_alloc_items",
        69);
      applog(3, s, 1);
      quit(1);
    }

    result = calloc(1u, (size_t)a1[5]);
    *((_DWORD *)v13 + 3) = result;
    if ( !result )
    {
      snprintf(s, 2048u, "List %s failed to calloc item data in %s %s():%d", *a1, "klist.c", "k_alloc_items", 73);
      applog(3, s, 1);
      quit(1);
    }

    v23 = a1[14];
    *(_DWORD *)&a1[15][4 * (_DWORD)(v23 + 1073741823)] = result;
    v13 = *((char **)v13 + 2);
  }
  while ( v13 );

  return result;
}
