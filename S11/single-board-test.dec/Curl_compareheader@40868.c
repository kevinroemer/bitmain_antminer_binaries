int __fastcall Curl_compareheader(int a1, char *s, const char *a3)
{
  size_t v6; // r6
  int result; // r0
  int v8; // r5
  size_t v9; // r4
  const unsigned __int16 **v10; // r0
  size_t v11; // r3
  char *v12; // r1
  char *v13; // r5
  size_t v14; // r6

  v6 = strlen(s);
  result = Curl_raw_nequal(a1, s, v6);
  if ( result )
  {
    v8 = *(unsigned __int8 *)(a1 + v6);
    v9 = a1 + v6;
    if ( v8 )
    {
      v10 = _ctype_b_loc();
      v11 = v9;
      while ( 1 )
      {
        v9 = v11++;
        if ( ((*v10)[v8] & 0x2000) == 0 )
        {
          break;
        }

        v8 = *(unsigned __int8 *)(v9 + 1);
        if ( !*(_BYTE *)(v9 + 1) )
        {
          v9 = v11;
          break;
        }
      }
    }

    v12 = strchr((const char *)v9, 13);
    if ( !v12 )
    {
      v12 = strchr((const char *)v9, 10);
      if ( !v12 )
      {
        v12 = (char *)_rawmemchr(v9, 0);
      }
    }

    v13 = &v12[-v9];
    v14 = strlen(a3);
    if ( (unsigned int)v13 >= v14 )
    {
      while ( 1 )
      {
        --v13;
        result = Curl_raw_nequal(v9, a3, v14);
        if ( result )
        {
          break;
        }

        ++v9;
        if ( v14 > (unsigned int)v13 )
        {
          return result;
        }
      }

      return 1;
    }
    else
    {
      return 0;
    }
  }

  return result;
}
