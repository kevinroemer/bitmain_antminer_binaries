unsigned __int8 *__fastcall Curl_memrchr(int a1, unsigned __int8 a2, int a3)
{
  int v3; // r2
  unsigned __int8 *v4; // r3
  unsigned __int8 *v5; // r2
  unsigned __int8 *v6; // r0

  v3 = a3 - 1;
  v4 = (unsigned __int8 *)(a1 + v3);
  if ( __CFADD__(a1, v3) )
  {
    return nullptr;
  }

  if ( *(unsigned __int8 *)(a1 + v3) != a2 )
  {
    v5 = v4 - 1;
    v6 = (unsigned __int8 *)(a1 - 1);
    while ( 1 )
    {
      v4 = v5--;
      if ( v4 == v6 )
      {
        break;
      }

      if ( *v4 == a2 )
      {
        return v4;
      }
    }

    return nullptr;
  }

  return v4;
}
