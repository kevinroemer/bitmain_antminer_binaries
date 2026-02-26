char *__fastcall ssl_get_algorithm2(int a1)
{
  int v1; // r3
  char *result; // r0

  v1 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56);
  result = *(char **)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 836) + 36);
  if ( (v1 & 4) != 0 && result == (char *)49200 )
  {
    return (char *)&loc_2007E + 2;
  }

  return result;
}
