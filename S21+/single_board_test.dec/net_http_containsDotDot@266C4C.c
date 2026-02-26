// net/http.containsDotDot
bool __gostk net_http_containsDotDot(string v)
{
  int v1; // r10
  int v2; // r1
  signed __int32 i; // r2
  uint8 *str; // r4
  _slice_string substr_4; // [sp+10h] [bp-Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( internal_stringslite_Index(v, (string)(*(unsigned int *)asc_266D24 | 0x200000000LL)) < 0 )
  {
    return 0;
  }

  substr_4 = strings_FieldsFunc(v, (funcint32_bool)&off_3232A0);
  for ( i = 0; i < substr_4.len; ++i )
  {
    str = substr_4.array[i].str;
    if ( substr_4.array[i].len == 2 && *str == 46 && str[1] == 46 )
    {
      return 1;
    }
  }

  return 0;
}
