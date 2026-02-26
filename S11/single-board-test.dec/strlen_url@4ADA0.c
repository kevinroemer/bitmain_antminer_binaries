int __fastcall strlen_url(unsigned __int8 *a1)
{
  int v1; // r3
  unsigned __int8 *v2; // r2
  int v3; // r1
  int result; // r0
  int v5; // t1
  int v6; // t1

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1;
    v3 = 1;
    result = 0;
    while ( v1 == 32 )
    {
      if ( v3 )
      {
        v6 = *++v2;
        v1 = v6;
        result += 3;
        if ( !v6 )
        {
          return result;
        }
      }
      else
      {
LABEL_xBA:
        v5 = *++v2;
        v1 = v5;
        ++result;
        if ( !v5 )
        {
          return result;
        }
      }
    }

    if ( v1 == 63 )
    {
      v3 = 0;
    }

    else if ( (v1 & 0x80) != 0 )
    {
      result += 2;
    }

    goto LABEL_xBA;
  }

  return *a1;
}
