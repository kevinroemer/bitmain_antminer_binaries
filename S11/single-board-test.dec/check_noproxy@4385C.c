int __fastcall check_noproxy(const char *a1, const char *a2)
{
  int result; // r0
  size_t v5; // r7
  char *v6; // r0
  size_t v7; // r9
  size_t v8; // r4
  size_t i; // r5
  size_t v10; // r8
  const char *v11; // r0
  const char *v12; // r4

  if ( !a2 )
  {
    return 0;
  }

  result = *(unsigned __int8 *)a2;
  if ( !*a2 )
  {
    return result;
  }

  if ( !Curl_raw_equal(&word_136778, a2) )
  {
    v5 = strlen(a2);
    v6 = strchr(a1, 58);
    if ( v6 )
    {
      v7 = v6 - a1;
    }
    else
    {
      v7 = strlen(a1);
    }

    if ( v5 )
    {
      v8 = 0;
      while ( 1 )
      {
        if ( strchr(", ", (unsigned __int8)a2[v8]) )
        {
          if ( v5 <= ++v8 )
          {
            if ( v5 == v8 )
            {
              return 0;
            }

            i = v8;
            goto LABEL_x8A0;
          }
        }
        else
        {
          if ( v5 == v8 )
          {
            return 0;
          }

          for ( i = v8; v5 > i; ++i )
          {
            if ( strchr(", ", (unsigned __int8)a2[i]) )
            {
              break;
            }
          }

LABEL_x8A0:
          if ( a2[v8] == 46 )
          {
            ++v8;
          }

          v10 = i - v8;
          if ( i - v8 <= v7 )
          {
            v11 = &a2[v8];
            v12 = &a1[v7 - i + v8];
            if ( Curl_raw_nequal(v11, v12, v10) )
            {
              if ( v10 == v7 || *(v12 - 1) == 46 )
              {
                return 1;
              }
            }
          }

          v8 = i + 1;
          if ( v5 <= i + 1 )
          {
            return 0;
          }
        }
      }
    }

    return 0;
  }

  return 1;
}
