int __fastcall custom_exts_copy(int *a1, _DWORD *a2)
{
  int v3; // r3
  int result; // r0

  v3 = a2[1];
  result = 1;
  if ( v3 )
  {
    result = BUF_memdup(*a2, 24 * v3);
    *a1 = result;
    if ( result )
    {
      a1[1] = a2[1];
      return 1;
    }
  }

  return result;
}
