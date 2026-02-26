// net/textproto.CanonicalMIMEHeaderKey
string __gostk net_textproto_CanonicalMIMEHeaderKey(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r2
  _BOOL4 v4; // r3
  uint8 v5; // r4
  runtime_tmpBuf v6; // [sp+1Ch] [bp-40h] BYREF
  runtime_tmpBuf v7; // [sp+3Ch] [bp-20h] BYREF
  _slice_uint8 bufa; // 0:^4.12
  _slice_uint8 buf; // 0:^4.12

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 1;
  while ( s.len > v3 )
  {
    v5 = s.str[v3];
    if ( (((1u >> (32 - v5)) | (1 << (v5 - 32))) & 0x3FF6CFA | ((1u >> (96 - v5)) | (1 << (v5 - 96))) & 0x57FFFFFF) == 0
      && ((1 << (v5 - 64)) & 0xC7FFFFFE) == 0 )
    {
      return s;
    }

    if ( v4 )
    {
      if ( (unsigned __int8)(v5 - 97) <= 25u )
      {
        bufa = runtime_stringtoslicebyte((runtime_tmpBuf *)v7, s);
        return net_textproto_canonicalMIMEHeaderKey(bufa)._r0;
      }
    }

    else if ( (unsigned __int8)(v5 - 65) <= 25u )
    {
      buf = runtime_stringtoslicebyte((runtime_tmpBuf *)v6, s);
      return net_textproto_canonicalMIMEHeaderKey(buf)._r0;
    }

    ++v3;
    v4 = v5 == 45;
  }

  return s;
}
