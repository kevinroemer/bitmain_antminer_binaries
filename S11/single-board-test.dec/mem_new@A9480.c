int __fastcall mem_new(_DWORD *a1)
{
  int result; // r0

  result = (int)BUF_MEM_new();
  if ( result )
  {
    a1[8] = result;
    a1[4] = 1;
    a1[3] = 1;
    a1[7] = -1;
    return 1;
  }

  return result;
}
