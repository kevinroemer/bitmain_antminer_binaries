int __fastcall equal_nocase(unsigned __int8 *a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, __int16 a5)
{
  int v5; // r6
  unsigned __int8 *v6; // r7
  unsigned int v7; // r4
  unsigned __int8 *v8; // r5
  int result; // r0
  int v10; // r3
  unsigned __int8 *v11; // r12
  int v12; // t1
  int v13; // t1
  unsigned __int8 *v14; // r6

  if ( (a5 & 0x8000) == 0 )
  {
    goto LABEL_xE7C;
  }

  if ( a4 < a2 && (v5 = *a1) != 0 )
  {
    if ( (a5 & 0x10) != 0 )
    {
      v6 = a1;
      v7 = a2;
      while ( 1 )
      {
        v8 = v6++;
        if ( v5 == 46 )
        {
          break;
        }

        if ( a4 < --v7 )
        {
          v5 = v8[1];
          if ( v8[1] )
          {
            continue;
          }
        }

        v8 = v6;
        break;
      }
    }
    else
    {
      v14 = a1 + 1;
      v7 = a2;
      do
      {
        --v7;
        v8 = v14++;
      }
      while ( v7 > a4 && *v8 );
    }
  }
  else
  {
    v7 = a2;
    v8 = a1;
  }

  if ( a4 == v7 )
  {
    a2 = a4;
  }
  else
  {
LABEL_xE7C:
    if ( a4 != a2 )
    {
      return 0;
    }

    v8 = a1;
  }

  if ( !a2 )
  {
    return 1;
  }

  result = *v8;
  v10 = *a3;
  if ( *v8 )
  {
    v11 = &v8[a2 - 1];
    while ( 1 )
    {
      if ( result != v10 )
      {
        if ( (unsigned int)(result - 65) <= 25 )
        {
          result = (unsigned __int8)(result + 32);
        }

        if ( (unsigned int)(v10 - 65) <= 25 )
        {
          v10 = (unsigned __int8)(v10 + 32);
        }

        if ( result != v10 )
        {
          break;
        }
      }

      if ( v8 == v11 )
      {
        return 1;
      }

      v12 = *++v8;
      result = v12;
      v13 = *++a3;
      v10 = v13;
      if ( !result )
      {
        return result;
      }
    }

    return 0;
  }

  return result;
}
