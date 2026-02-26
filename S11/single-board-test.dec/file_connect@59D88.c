int __fastcall file_connect(int *a1, _BYTE *a2)
{
  int v2; // r4
  int v5; // r6
  _DWORD *v6; // r7
  const void *v7; // r0
  const void *v8; // r8
  int v10; // r0
  int v11; // r10
  size_t n; // [sp+4h] [bp-4h] BYREF

  v2 = *a1;
  v5 = *a1 + 34304;
  v6 = *(_DWORD **)(*a1 + 332);
  v7 = (const void *)curl_easy_unescape(*a1, *(char **)(*a1 + 34444), 0, (int *)&n);
  v8 = v7;
  if ( !v7 )
  {
    return 27;
  }

  if ( memchr(v7, 0, n) )
  {
    return 3;
  }

  v10 = open64(v8, 0);
  v11 = *(unsigned __int8 *)(v2 + 777);
  v6[2] = v10;
  *v6 = v8;
  v6[1] = v8;
  if ( !v11 && v10 == -1 )
  {
    Curl_failf(v2, "Couldn't open file %s", *(const char **)(v5 + 140));
    file_done((int)a1);
    return 37;
  }
  else
  {
    *a2 = 1;
    return 0;
  }
}
