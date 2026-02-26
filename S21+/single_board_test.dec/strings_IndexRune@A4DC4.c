// strings.IndexRune
int __gostk strings_IndexRune(string s, int32 r)
{
  int v2; // r10
  int v3; // r1
  string v4; // r0
  int j; // r2
  unsigned int v6; // r3
  int pos; // r4
  retval_7D5F8 v8; // kr00_8
  int substr; // [sp+10h] [bp-10h]
  string substra; // [sp+10h] [bp-10h]
  uint8 buf[4]; // [sp+18h] [bp-8h] BYREF
  int i; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( (unsigned int)r < 128 )
  {
    internal_bytealg_IndexByteString();
    return substr;
  }

  else if ( r == 65533 )
  {
    v4 = s;
    for ( j = 0; v4.len > j; j = pos )
    {
      v6 = v4.str[j];
      if ( v6 >= 128 )
      {
        i = j;
        v8 = runtime_decoderune(v4, j);
        pos = v8.pos;
        v6 = v8.r;
        v4 = s;
        j = i;
      }
      else
      {
        pos = j + 1;
      }

      if ( v6 == 65533 )
      {
        return j;
      }
    }

    return -1;
  }

  else if ( (unsigned int)r >= 55296 && (unsigned int)(r - 57344) > 1056767 )
  {
    return -1;
  }
  else
  {
    substra = runtime_intstring((uint8 (*)[4])buf, r);
    return internal_stringslite_Index(s, substra);
  }
}
