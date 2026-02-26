_DWORD *__fastcall json_stringn(_BYTE *a1, size_t a2)
{
  if ( !a1 )
  {
    return nullptr;
  }

  if ( utf8_check_string((int)a1, a2) )
  {
    return string_create(a1, a2, 0);
  }

  return nullptr;
}
