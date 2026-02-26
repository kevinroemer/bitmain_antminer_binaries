char *__fastcall Curl_copy_header_value(_BYTE *a1)
{
  int v1; // r3
  bool v2; // zf
  unsigned __int8 *v3; // r2
  int v4; // t1
  bool v5; // zf
  const char *v6; // r4
  int v7; // r5
  const unsigned __int16 **v8; // r0
  const char *v9; // r3
  char *v10; // r5
  const unsigned __int16 **v11; // r0
  char *v12; // r3
  int v13; // t1
  int v14; // r5
  size_t v15; // r0
  size_t v16; // r5
  char *v17; // r0
  char *v18; // r6

  v1 = (unsigned __int8)*a1;
  v2 = v1 == 58;
  if ( v1 != 58 )
  {
    v2 = v1 == 0;
    *a1;
  }

  if ( !v2 )
  {
    v3 = a1 + 1;
    do
    {
      a1 = v3;
      v4 = *v3++;
      v1 = v4;
      v5 = v4 == 58;
      if ( v4 != 58 )
      {
        v5 = v1 == 0;
      }
    }
    while ( !v5 );
  }

  v6 = a1 + 1;
  if ( !v1 )
  {
    v6 = a1;
  }

  v7 = *(unsigned __int8 *)v6;
  if ( *v6 )
  {
    v8 = _ctype_b_loc();
    v9 = v6;
    while ( 1 )
    {
      v6 = v9++;
      if ( ((*v8)[v7] & 0x2000) == 0 )
      {
        break;
      }

      v7 = *((unsigned __int8 *)v6 + 1);
      if ( !v6[1] )
      {
        v6 = v9;
        break;
      }
    }
  }

  v10 = strchr(v6, 13);
  if ( v10 || (v10 = strchr(v6, 10)) != nullptr || (v10 = (char *)_rawmemchr(v6, 0), (v18 = v10) != nullptr) )
  {
    if ( v6 < v10 )
    {
      v11 = _ctype_b_loc();
      v12 = v10;
      do
      {
        v10 = v12;
        v13 = (unsigned __int8)*v12--;
        if ( ((*v11)[v13] & 0x2000) == 0 )
        {
          break;
        }

        v10 = v12;
      }
      while ( v12 != v6 );
    }

    v14 = v10 - v6;
    v15 = v14 + 2;
    v16 = v14 + 1;
    v17 = (char *)Curl_cmalloc(v15);
    v18 = v17;
    if ( v17 )
    {
      memcpy(v17, v6, v16);
      v18[v16] = 0;
    }
  }

  return v18;
}
