int __fastcall tls1_new(int a1)
{
  int result; // r0

  result = ssl3_new(a1);
  if ( result )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 8))(a1);
    return 1;
  }

  return result;
}
