size_t __fastcall Curl_FormReader(char *ptr, int a2, int a3, _DWORD *a4)
{
  _DWORD *v5; // r4
  size_t v7; // r8
  int v8; // r3
  int v9; // r5
  char *v10; // r0
  int v11; // r1
  int v12; // r1
  int v13; // r0

  v5 = (_DWORD *)*a4;
  v7 = a2 * a3;
  if ( !*a4 )
  {
    return 0;
  }

  if ( (unsigned int)(v5[1] - 2) <= 1 )
  {
    v9 = readfromfile((int)a4, ptr, v7);
    if ( v9 )
    {
      return v9;
    }

    v5 = (_DWORD *)*a4;
  }

  v8 = a4[1];
  v9 = 0;
  while ( 1 )
  {
    v10 = &ptr[v9];
    v11 = v5[2];
    if ( v5[3] - v8 > v7 - v9 )
    {
      break;
    }

    memcpy(v10, (const void *)(v11 + v8), v5[3] - v8);
    v8 = 0;
    v12 = a4[1];
    v13 = *(_DWORD *)(*a4 + 12);
    v5 = *(_DWORD **)*a4;
    a4[1] = 0;
    *a4 = v5;
    v9 += v13 - v12;
    if ( !v5 || v5[1] > 1u )
    {
      return v9;
    }
  }

  memcpy(v10, (const void *)(v11 + v8), v7 - v9);
  a4[1] += v7 - v9;
  return v7;
}
