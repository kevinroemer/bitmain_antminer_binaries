int __fastcall ECDSA_do_sign(int a1, int a2, int a3)
{
  int result; // r0

  result = ecdsa_check(a3);
  if ( result )
  {
    return (*(int (__fastcall **)(int, int, _DWORD, _DWORD, int))(*(_DWORD *)(result + 12) + 4))(a1, a2, 0, 0, a3);
  }

  return result;
}
