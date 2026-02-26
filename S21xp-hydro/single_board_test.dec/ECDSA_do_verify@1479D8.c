int __fastcall ECDSA_do_verify(int a1, int a2, int a3, int a4)
{
  int result; // r0

  result = ecdsa_check(a4);
  if ( result )
  {
    return (*(int (__fastcall **)(int, int, int, int))(*(_DWORD *)(result + 12) + 12))(a1, a2, a3, a4);
  }

  return result;
}
