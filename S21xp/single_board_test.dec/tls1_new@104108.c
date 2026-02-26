bool __fastcall tls1_new(int a1)
{
  _BOOL4 result; // r0

  result = ssl3_new(a1);
  if ( result )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 4) + 16))(a1) != 0;
  }

  return result;
}
