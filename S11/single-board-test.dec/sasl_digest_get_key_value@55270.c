char *__fastcall sasl_digest_get_key_value(const char *a1, const char *a2, int a3, int a4, unsigned __int8 a5)
{
  char *result; // r0
  char *v9; // r4
  size_t v10; // r0
  int v11; // r1
  char *v12; // r0
  int v13; // r4
  int v14; // t1

  result = strstr(a1, a2);
  v9 = result;
  if ( result )
  {
    v10 = strlen(a2);
    v11 = (unsigned __int8)v9[v10];
    v12 = &v9[v10];
    if ( v11 )
    {
      if ( v11 == a5 )
      {
        v13 = 0;
      }

      else if ( a4 == 1 )
      {
        v13 = 0;
      }
      else
      {
        v13 = 0;
        do
        {
          *(_BYTE *)(a3 + v13++) = v11;
          v14 = (unsigned __int8)*++v12;
          v11 = v14;
        }
        while ( v14 && v11 != a5 && v13 != a4 - 1 );
      }
    }
    else
    {
      v13 = 0;
    }

    *(_BYTE *)(a3 + v13) = 0;
    return (char *)1;
  }

  return result;
}
