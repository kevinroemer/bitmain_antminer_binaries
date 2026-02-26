_DWORD *__fastcall UI_get0_action_string(_DWORD *result)
{
  if ( result )
  {
    if ( *result == 1 || *result == 3 )
    {
      return (_DWORD *)result[4];
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
