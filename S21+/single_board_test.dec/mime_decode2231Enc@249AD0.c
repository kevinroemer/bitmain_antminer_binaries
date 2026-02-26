// mime.decode2231Enc
retval_249AD0 __gostk mime_decode2231Enc(string v)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r0
  uint8 *str; // r1
  string sep; // [sp+Ch] [bp-28h]
  retval_24A474 sepa; // [sp+Ch] [bp-28h]
  _slice_string v7; // [sp+1Ch] [bp-18h]
  retval_249AD0 result; // [sp+40h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v7 = strings_genSplit(v, (string)(*(unsigned int *)"\x9C" | 0x100000000LL), 0, 3);
  if ( v7.len == 3 )
  {
    sep = strings_ToLower(*v7.array);
    len = sep.len;
    if ( sep.len )
    {
      str = sep.str;
      if ( sep.len == 8 )
      {
        runtime_memequal();
        str = sep.str;
        len = 8;
      }

      if ( len == 5 && *str == 117 && str[1] == 116 && str[2] == 102 && str[3] == 45 && str[4] == 56 )
      {
        sepa = mime_percentHexUnescape(v7.array[2]);
        if ( sepa._r1.tab )
        {
          result._r0.str = nullptr;
          result._r0.len = 0;
          result._r1 = 0;
        }
        else
        {
          result._r0.str = sepa._r0.str;
          result._r0.len = sepa._r0.len;
          result._r1 = 1;
        }
      }
      else
      {
        result._r0.str = nullptr;
        result._r0.len = 0;
        result._r1 = 0;
      }
    }
    else
    {
      result._r0.str = nullptr;
      result._r0.len = 0;
      result._r1 = 0;
    }
  }
  else
  {
    result._r0.str = nullptr;
    result._r0.len = 0;
    result._r1 = 0;
  }

  return result;
}
