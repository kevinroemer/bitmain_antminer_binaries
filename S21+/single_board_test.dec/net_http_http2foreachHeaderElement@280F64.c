// net/http.http2foreachHeaderElement
void __gostk net_http_http2foreachHeaderElement(string v, funcstring fn)
{
  int v2; // r10
  int v3; // r1
  int v5; // r2
  int v6; // r3
  string v7; // kr00_8
  string *array; // r0
  signed __int32 len; // r1
  signed __int32 i; // r2
  uint8 *str; // r4
  __int32 j; // r3
  int v13; // r5
  int v14; // r6
  _slice_string v15; // [sp+1Ch] [bp-20h]
  signed __int32 v16; // [sp+30h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  while ( v.len )
  {
    v5 = *v.str;
    if ( v5 != 32 && v5 != 9 && v5 != 10 && v5 != 13 )
    {
      break;
    }

    v.str += ((1 - v.len--) >> 31) & 1;
  }

  while ( v.len )
  {
    v6 = v.str[v.len - 1];
    if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 )
    {
      v7 = v;
      if ( internal_stringslite_Index(v, (string)(*(unsigned int *)asc_281188 | 0x100000000LL)) < 0 )
      {
        ((void (__gostk *)(uint8 *, __int32))*fn)(v7.str, v7.len);
      }
      else
      {
        v15 = strings_genSplit(v7, (string)(*(unsigned int *)asc_281188 | 0x100000000LL), 0, -1);
        array = v15.array;
        len = v15.len;
        for ( i = 0; i < len; ++i )
        {
          str = array[i].str;
          for ( j = array[i].len; j; --j )
          {
            v13 = *str;
            if ( v13 != 32 && v13 != 9 && v13 != 10 && v13 != 13 )
            {
              break;
            }

            str += ((1 - j) >> 31) & 1;
          }

          while ( j )
          {
            v14 = str[j - 1];
            if ( v14 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
            {
              v16 = i;
              ((void (__gostk *)(uint8 *, __int32))*fn)(str, j);
              array = v15.array;
              len = v15.len;
              i = v16;
              break;
            }

            --j;
          }
        }
      }

      return;
    }

    --v.len;
  }
}
