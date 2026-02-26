// crypto/tls.hostnameInSNI
string __gostk crypto_tls_hostnameInSNI(string name)
{
  int v1; // r10
  int v2; // r1
  string s; // r0
  __int32 v4; // r1
  _BOOL4 r1; // r0
  uint8 *v6; // r2
  retval_1C9AD8 *p_substr; // r1
  uint8 v8; // t1
  _BYTE *v9; // r2
  char *v10; // r1
  char v11; // t1
  _BYTE *v12; // r0
  __int32 i; // r1
  retval_1C9AD8 substr; // [sp+Ch] [bp-3Ch] BYREF
  _BYTE v15[16]; // [sp+20h] [bp-28h] BYREF
  _BYTE v16[15]; // [sp+30h] [bp-18h] BYREF
  char v17; // [sp+3Fh] [bp-9h] BYREF
  __int32 host_len_0; // [sp+40h] [bp-8h]
  uint8 *host_str_0; // [sp+44h] [bp-4h]
  string result; // [sp+54h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( name.len )
  {
    if ( *name.str == 91 )
    {
      if ( name.str[name.len - 1] == 93 )
      {
        if ( name.len == 1 )
        {
          runtime_panicSliceB();
        }

        s.str = &name.str[((2 - name.len) >> 31) & 1];
        s.len = name.len - 2;
      }
      else
      {
        s = name;
      }
    }
    else
    {
      s = name;
    }
  }
  else
  {
    s = (string)(unsigned int)name.str;
  }

  host_len_0 = s.len;
  host_str_0 = s.str;
  *(_DWORD *)&substr._r0[8] = strings_LastIndex(s, (string)(*(unsigned int *)"\x98" | 0x100000000LL));
  v4 = *(_DWORD *)&substr._r0[8];
  if ( *(int *)&substr._r0[8] <= 0 )
  {
    v4 = host_len_0;
  }

  else if ( (unsigned int)host_len_0 < *(_DWORD *)&substr._r0[8] )
  {
    runtime_panicSliceAlen();
  }

  substr = net_parseIP((string)__PAIR64__(v4, (unsigned int)host_str_0));
  r1 = substr._r1;
  v6 = v16;
  p_substr = &substr;
  do
  {
    v8 = p_substr->_r0[0];
    p_substr = (retval_1C9AD8 *)((char *)p_substr + 1);
    *v6++ = v8;
  }
  while ( (int)p_substr <= (int)&substr._r0[15] );

  v9 = v15;
  v10 = v16;
  do
  {
    v11 = *v10++;
    *v9++ = v11;
  }
  while ( (int)v10 <= (int)&v17 );

  if ( r1 )
  {
    v12 = v15;
  }
  else
  {
    v12 = nullptr;
  }

  if ( v12 )
  {
    result.str = nullptr;
    result.len = 0;
  }
  else
  {
    for ( i = name.len; i && name.str[i - 1] == 46; --i )
    {
      ;
    }

    result.str = name.str;
    result.len = i;
  }

  return result;
}
