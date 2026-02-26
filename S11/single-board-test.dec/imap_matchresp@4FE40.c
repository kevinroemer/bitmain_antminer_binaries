bool __fastcall imap_matchresp(int a1, int a2, char *s)
{
  unsigned int v4; // r4
  _BYTE *v5; // r7
  size_t v7; // r9
  const unsigned __int16 **v8; // r0
  unsigned __int8 *v9; // r3
  int v10; // t1
  unsigned __int8 *v11; // r7

  v4 = a1 + a2;
  v5 = (_BYTE *)(a1 + 2);
  v7 = strlen(s);
  if ( v4 > (unsigned int)v5 )
  {
    v8 = _ctype_b_loc();
    if ( ((*v8)[*(unsigned __int8 *)(a1 + 2)] & 0x800) != 0 )
    {
      v9 = (unsigned __int8 *)(a1 + 3);
      do
      {
        v11 = v9;
        if ( v9 == (unsigned __int8 *)v4 )
        {
          break;
        }

        v10 = *v9++;
      }
      while ( ((*v8)[v10] & 0x800) != 0 );

      if ( (unsigned __int8 *)v4 == v11 || *v11 != 32 )
      {
        return 0;
      }

      v5 = v11 + 1;
    }
  }

  if ( v4 < (unsigned int)&v5[v7] || !Curl_raw_nequal(v5, (unsigned __int8 *)s, v7) )
  {
    return 0;
  }

  return v5[v7] == 32 || v4 == (_DWORD)&v5[v7 + 2];
}
