// vendor/golang.org/x/text/secure/bidirule.DirectionString
int __gostk vendor_golang_org_x_text_secure_bidirule_DirectionString(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r2
  uint8 *str; // r3
  int v5; // r0
  int v6; // r2
  int v7; // r2
  string sa; // [sp+4h] [bp-14h]
  retval_24CD70 v9; // [sp+Ch] [bp-Ch]
  int i; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  len = s.len;
  str = s.str;
  v5 = 0;
  while ( len > v5 )
  {
    if ( len < (unsigned int)v5 )
    {
      runtime_panicSliceB();
    }

    i = v5;
    sa.str = &str[v5 & ((v5 - len) >> 31)];
    sa.len = len - v5;
    v9 = vendor_golang_org_x_text_unicode_bidi_LookupString(sa);
    if ( v9.sz )
    {
      v7 = v9.p.entry & 0xF;
      if ( v7 == 14 )
      {
        v7 = vendor_golang_org_x_text_unicode_bidi_controlByteToClass[v9.p.last & 0xF];
      }

      if ( v7 == 1 || v7 == 13 || v7 == 5 )
      {
        return 1;
      }

      v6 = v9.sz + i;
    }
    else
    {
      v6 = i + 1;
    }

    str = s.str;
    v5 = v6;
    len = s.len;
  }

  return 0;
}
