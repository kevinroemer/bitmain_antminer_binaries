__time_t *__fastcall do_complete(int *a1)
{
  int v1; // r4
  int v2; // r3
  int v3; // r0

  v1 = a1[137];
  v2 = a1[138];
  v3 = *a1;
  if ( v1 >= v2 )
  {
    v2 = v1;
  }

  *(_BYTE *)(v3 + 328) = 0;
  *(_DWORD *)(v3 + 300) = v2 + 1;
  return Curl_pgrsTime(v3, 6);
}
