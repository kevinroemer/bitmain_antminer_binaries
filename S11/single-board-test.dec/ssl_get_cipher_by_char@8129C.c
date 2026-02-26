_DWORD *__fastcall ssl_get_cipher_by_char(int a1, int a2)
{
  _DWORD *result; // r0

  result = (_DWORD *)(*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 72))(a2);
  if ( !result || !*result )
  {
    return nullptr;
  }

  return result;
}
