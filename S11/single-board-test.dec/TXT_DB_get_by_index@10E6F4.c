_DWORD *__fastcall TXT_DB_get_by_index(_DWORD *a1, int a2, int a3)
{
  _DWORD *result; // r0

  if ( *a1 <= a2 )
  {
    a1[4] = 3;
    return nullptr;
  }
  else
  {
    result = *(_DWORD **)(a1[2] + 4 * a2);
    if ( result )
    {
      result = (_DWORD *)lh_retrieve(result, a3);
      a1[4] = 0;
    }
    else
    {
      a1[4] = 4;
    }
  }

  return result;
}
