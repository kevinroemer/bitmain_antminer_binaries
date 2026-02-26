int __fastcall BUF_MEM_new_ex(int a1)
{
  int result; // r0

  result = BUF_MEM_new();
  if ( result )
  {
    *(_DWORD *)(result + 12) = a1;
  }

  return result;
}
