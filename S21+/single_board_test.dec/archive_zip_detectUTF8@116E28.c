// archive/zip.detectUTF8
retval_116E28 __gostk archive_zip_detectUTF8(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r2
  uint8 *str; // r3
  int v5; // r0
  bool v6; // r1
  char v7; // r0
  string sa; // [sp+4h] [bp-18h]
  retval_9CD6C v9; // [sp+Ch] [bp-10h]
  char v10; // [sp+17h] [bp-5h]
  int i; // [sp+18h] [bp-4h]
  retval_116E28 result; // [sp+28h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  str = s.str;
  v5 = 0;
  v6 = 0;
  while ( len > v5 )
  {
    if ( len < (unsigned int)v5 )
    {
      runtime_panicSliceB();
    }

    i = v5;
    v10 = v6;
    sa.str = &str[v5 & ((v5 - len) >> 31)];
    sa.len = len - v5;
    v9 = unicode_utf8_DecodeRuneInString(sa);
    if ( (unsigned int)(v9.r - 32) > 93 || v9.r == 92 )
    {
      if ( v9.r >= 55296u && (unsigned int)(v9.r - 57344) > 1056767 || v9.r == 65533 && v9.size == 1 )
      {
        result.valid = 0;
        result.require = 0;
        return result;
      }

      v7 = 1;
    }
    else
    {
      v7 = v10;
    }

    len = s.len;
    v6 = v7;
    v5 = i + v9.size;
    str = s.str;
  }

  result.valid = 1;
  result.require = v6;
  return result;
}
