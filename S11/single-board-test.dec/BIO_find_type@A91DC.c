_DWORD *__fastcall BIO_find_type(_DWORD *result, int a2)
{
  if ( result )
  {
    if ( (_BYTE)a2 )
    {
      do
      {
        if ( *result && *(_DWORD *)*result == a2 )
        {
          break;
        }

        result = (_DWORD *)result[9];
      }
      while ( result );
    }
    else
    {
      do
      {
        if ( *result && (a2 & *(_DWORD *)*result) != 0 )
        {
          break;
        }

        result = (_DWORD *)result[9];
      }
      while ( result );
    }
  }

  return result;
}
