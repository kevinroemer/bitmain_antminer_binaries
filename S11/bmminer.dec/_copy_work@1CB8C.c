char *__fastcall copy_work(int a1, int a2, int a3)
{
  int v6; // r7
  const char *v7; // r0
  const char *v8; // r0
  int v9; // r1
  char *result; // r0
  unsigned int v11[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = *(_DWORD *)(a1 + 340);
  clean_work((void **)a1);
  cg_memcpy(a1, a2, 448, "cgminer.c", "_copy_work", 4874);
  v7 = *(const char **)(a2 + 288);
  *(_DWORD *)(a1 + 340) = v6;
  if ( v7 )
  {
    *(_DWORD *)(a1 + 288) = _strdup(v7);
  }

  v8 = *(const char **)(a2 + 320);
  if ( v8 )
  {
    *(_DWORD *)(a1 + 320) = _strdup(v8);
  }

  v9 = *(_DWORD *)(a2 + 308);
  if ( v9 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 68) = bswap32(bswap32(*(_DWORD *)(a1 + 68)) + a3);
      hex2bin(v11, v9);
      v11[0] = bswap32(bswap32(v11[0]) + a3);
      *(_DWORD *)(a1 + 308) = bin2hex(v11, 4);
    }
    else
    {
      *(_DWORD *)(a1 + 308) = _strdup(*(const char **)(a2 + 308));
    }
  }

  else if ( a3 )
  {
    *(_DWORD *)(a1 + 68) = bswap32(bswap32(*(_DWORD *)(a1 + 68)) + a3);
  }

  result = *(char **)(a2 + 328);
  if ( result )
  {
    result = _strdup(result);
    *(_DWORD *)(a1 + 328) = result;
  }

  *(_DWORD *)(a1 + 444) = *(_DWORD *)(a2 + 444);
  return result;
}
