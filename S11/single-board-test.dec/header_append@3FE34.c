int __fastcall header_append(int a1, int a2, size_t n)
{
  int v3; // r3
  unsigned int v5; // r1
  unsigned int v7; // r3
  char *v9; // r0
  unsigned int v11; // r1
  size_t v12; // r7
  void *v13; // r0
  int v14; // r8
  char *v15; // r0
  char *v16; // r2
  int v17; // r3
  size_t v18; // r1

  v3 = *(_DWORD *)(a2 + 88);
  v5 = *(_DWORD *)(a1 + 1432);
  v7 = n + v3;
  if ( v7 < v5 )
  {
    v9 = *(char **)(a2 + 84);

LABEL_xE96:
    memcpy(v9, *(const void **)(a2 + 96), n);
    v17 = *(_DWORD *)(a2 + 84);
    v18 = *(_DWORD *)(a2 + 88) + n;
    *(_DWORD *)(a2 + 84) = v17 + n;
    *(_DWORD *)(a2 + 88) = v18;
    *(_BYTE *)(v17 + n) = 0;
    return 0;
  }

  if ( v7 > 102400 )
  {
    Curl_failf(a1, "Avoided giant realloc for header (max is %d)!", 102400);
    return 27;
  }

  v11 = 2 * v5;
  v12 = (3 * v7) >> 1;
  v13 = *(void **)(a1 + 1428);
  if ( v12 < v11 )
  {
    v12 = v11;
  }

  v14 = *(_DWORD *)(a2 + 84) - *(_DWORD *)(a1 + 1428);
  v15 = (char *)Curl_crealloc(v13, v12);
  v16 = v15;
  if ( v15 )
  {
    v9 = &v15[v14];
    *(_DWORD *)(a1 + 1432) = v12;
    *(_DWORD *)(a1 + 1428) = v16;
    *(_DWORD *)(a2 + 84) = v9;
    goto LABEL_xE96;
  }

  Curl_failf(a1, "Failed to alloc memory for big header!");
  return 27;
}
