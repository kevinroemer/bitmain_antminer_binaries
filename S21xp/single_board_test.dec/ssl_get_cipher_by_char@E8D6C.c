_DWORD *__fastcall ssl_get_cipher_by_char(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 4) + 76))(a2);
  if ( result )
  {
    if ( !a3 && !*result )
    {
      return nullptr;
    }
  }

  return result;
}
