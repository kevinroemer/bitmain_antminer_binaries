int __fastcall ASN1_ENUMERATED_get(int result)
{
  int v1; // r3
  int v2; // r4
  int v3; // r1
  unsigned __int8 *v4; // r3
  unsigned __int8 *v5; // r1
  int v6; // t1

  if ( result )
  {
    v1 = *(_DWORD *)(result + 4);
    if ( v1 == 266 )
    {
      v2 = 1;
    }
    else
    {
      if ( v1 != 10 )
      {
        return -1;
      }

      v2 = 0;
    }

    v3 = *(_DWORD *)result;
    if ( *(int *)result <= 4 )
    {
      v4 = *(unsigned __int8 **)(result + 8);
      if ( !v4 )
      {
        return 0;
      }

      result = 0;
      if ( v3 > 0 )
      {
        v5 = &v4[v3];
        do
        {
          v6 = *v4++;
          result = v6 | (result << 8);
        }
        while ( v4 != v5 );
      }

      if ( v2 )
      {
        return -result;
      }

      return result;
    }

    return -1;
  }

  return result;
}
