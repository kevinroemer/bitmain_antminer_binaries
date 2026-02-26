_DWORD *__fastcall EC_EX_DATA_get_data(_DWORD *result, int a2, int a3, int a4)
{
  if ( result )
  {
    while ( result[2] != a2 || result[3] != a3 || result[4] != a4 )
    {
      result = (_DWORD *)*result;
      if ( !result )
      {
        return result;
      }
    }

    return (_DWORD *)result[1];
  }

  return result;
}
