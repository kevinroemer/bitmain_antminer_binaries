_DWORD *__fastcall UI_get0_test_string(_DWORD *result)
{
  if ( result )
  {
    if ( *result == 2 )
    {
      return (_DWORD *)result[6];
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
