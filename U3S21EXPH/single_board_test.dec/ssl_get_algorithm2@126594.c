unsigned __int32 *__fastcall ssl_get_algorithm2(int a1)
{
  int v1; // r3
  unsigned __int32 *result; // r0

  v1 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56);
  result = *(unsigned __int32 **)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 836) + 36);
  if ( (v1 & 4) != 0 && result == (unsigned __int32 *)49200 )
  {
    return &stru_2007C.st_value;
  }

  return result;
}
