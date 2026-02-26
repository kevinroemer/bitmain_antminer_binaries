int __fastcall mime_hdr_addparam(int a1, const char *a2, const char *a3)
{
  int result; // r0
  int v6; // r6
  __int16 v7; // r4
  unsigned __int8 *v8; // r5
  const unsigned __int16 **v9; // r9
  int v10; // t1

  if ( a2 )
  {
    result = (int)BUF_strdup(a2);
    v6 = result;
    if ( !result )
    {
      return result;
    }

    v7 = *(unsigned __int8 *)result;
    if ( *(_BYTE *)result )
    {
      v8 = (unsigned __int8 *)(result + 1);
      v9 = _ctype_b_loc();
      do
      {
        if ( ((*v9)[v7] & 0x100) != 0 )
        {
          *(v8 - 1) = (*_ctype_tolower_loc())[v7];
        }

        v10 = *v8++;
        v7 = v10;
      }
      while ( v10 );
    }
  }
  else
  {
    v6 = 0;
  }

  if ( !a3 || (result = (int)BUF_strdup(a3), (a3 = (const char *)result) != nullptr) )
  {
    result = (int)CRYPTO_malloc(8, (int)"asn_mime.c", 864);
    if ( result )
    {
      *(_DWORD *)result = v6;
      *(_DWORD *)(result + 4) = a3;
      sk_push(*(int **)(a1 + 8), result);
      return 1;
    }
  }

  return result;
}
