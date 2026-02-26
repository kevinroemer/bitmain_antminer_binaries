int __fastcall stratum_resumed(int a1)
{
  int result; // r0

  result = pool_tclear(a1, (_BYTE *)(a1 + 97));
  if ( result )
  {
    return stratum_resumed_part_50((_DWORD *)a1);
  }

  return result;
}
