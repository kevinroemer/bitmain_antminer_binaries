_DWORD *__fastcall mime_hdr_new(const char *a1, const char *a2)
{
  const char *v3; // r6
  _BYTE *v4; // r0
  __int16 v5; // r4
  unsigned __int8 *v6; // r5
  const unsigned __int16 **v7; // r7
  int v8; // t1
  _BYTE *v9; // r0
  __int16 v10; // r4
  unsigned __int8 *v11; // r5
  const unsigned __int16 **v12; // r7
  int v13; // t1
  _DWORD *v14; // r0
  _DWORD *v15; // r4
  _DWORD *v16; // r0

  v3 = a1;
  if ( a1 )
  {
    v4 = BUF_strdup(a1);
    v3 = v4;
    if ( !v4 )
    {
      return nullptr;
    }

    v5 = (unsigned __int8)*v4;
    if ( *v4 )
    {
      v6 = v4 + 1;
      v7 = _ctype_b_loc();
      do
      {
        if ( ((*v7)[v5] & 0x100) != 0 )
        {
          *(v6 - 1) = (*_ctype_tolower_loc())[v5];
        }

        v8 = *v6++;
        v5 = v8;
      }
      while ( v8 );
    }
  }

  if ( !a2 )
  {
    goto LABEL_x126;
  }

  v9 = BUF_strdup(a2);
  a2 = v9;
  if ( !v9 )
  {
    return nullptr;
  }

  v10 = (unsigned __int8)*v9;
  if ( *v9 )
  {
    v11 = v9 + 1;
    v12 = _ctype_b_loc();
    do
    {
      if ( ((*v12)[v10] & 0x100) != 0 )
      {
        *(v11 - 1) = (*_ctype_tolower_loc())[v10];
      }

      v13 = *v11++;
      v10 = v13;
    }
    while ( v13 );
  }

LABEL_x126:
  v14 = CRYPTO_malloc(12, (int)"asn_mime.c", 829);
  v15 = v14;
  if ( !v14 )
  {
    return nullptr;
  }

  *v14 = v3;
  v14[1] = a2;
  v16 = sk_new((int)mime_param_cmp);
  v15[2] = v16;
  if ( !v16 )
  {
    return nullptr;
  }

  return v15;
}
