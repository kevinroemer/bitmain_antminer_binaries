// strings.IndexAny
int __gostk strings_IndexAny(string s, string chars)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r3
  __int32 v5; // r4
  int v6; // r3
  int i; // r0
  unsigned __int32 v8; // r0
  int k; // r0
  unsigned __int32 r; // r2
  int pos; // r5
  retval_7D5F8 v12; // kr00_8
  uint8 v13; // r6
  char v14; // zf
  char v15; // nf
  char v16; // vf
  int j; // r1
  int v18; // [sp+18h] [bp-48h]
  _DWORD v19[16]; // [sp+1Ch] [bp-44h] BYREF
  int v20; // [sp+5Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = chars.len;
  if ( !chars.len )
  {
    return -1;
  }

  if ( chars.len == 1 )
  {
    v8 = *chars.str;
    if ( v8 >= 128 )
    {
      v8 = 65533;
    }

    return strings_IndexRune(s, v8);
  }
  else
  {
    v5 = s.len;
    if ( s.len <= 8 )
    {
      goto LABEL_x4FA0;
    }

    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v19);
    for ( i = 0; v6 > i; ++i )
    {
      v13 = chars.str[i];
      if ( v13 >= 128u )
      {
        break;
      }

      v19[v13 >> 5] |= 1 << (v13 & 0x1F);
    }

    ((void (*)(void))loc_8F094)();
    if ( v15 ^ v16 | v14 )
    {
      for ( j = 0; s.len > j; ++j )
      {
        if ( (v19[(s.str[j] >> 5) + 8] & (1 << (s.str[j] & 0x1F))) != 0 )
        {
          return j;
        }
      }

      return -1;
    }
    else
    {
LABEL_x4FA0:
      for ( k = 0; v5 > k; k = v20 )
      {
        v18 = k;
        r = s.str[k];
        if ( r >= 128 )
        {
          v12 = runtime_decoderune((string)__PAIR64__(v5, (unsigned int)s.str), k);
          pos = v12.pos;
          r = v12.r;
          len = chars.len;
        }
        else
        {
          pos = k + 1;
        }

        v20 = pos;
        if ( strings_IndexRune((string)__PAIR64__(len, (unsigned int)chars.str), r) >= 0 )
        {
          return v18;
        }

        len = chars.len;
        v5 = s.len;
      }

      return -1;
    }
  }
}
