_DWORD *__fastcall UI_get0_result_string(_DWORD *result)
{
  if ( result )
  {
    if ( (unsigned int)(*result - 1) <= 1 )
    {
      return (_DWORD *)result[3];
    }
    else
    {
      return nullptr;
    }
  }

  return result;
}
