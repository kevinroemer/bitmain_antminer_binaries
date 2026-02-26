int __fastcall start_hash(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 8);
  if ( result )
  {
    memset((void *)(a1 + 16), 0, 32u);
    memset((void *)(a1 + 48), 0, 32u);
    *(_QWORD *)a1 = 0;
    *(_DWORD *)(a1 + 12) = 0;
    return 1;
  }

  return result;
}
