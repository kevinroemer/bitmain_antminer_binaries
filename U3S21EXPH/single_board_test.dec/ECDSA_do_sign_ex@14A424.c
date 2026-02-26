int __fastcall ECDSA_do_sign_ex(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0

  result = ecdsa_check(a5);
  if ( result )
  {
    return (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)(result + 12) + 4))(a1, a2, a3, a4, a5);
  }

  return result;
}
