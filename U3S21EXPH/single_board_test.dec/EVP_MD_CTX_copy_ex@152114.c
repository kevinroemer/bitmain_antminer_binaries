int __fastcall EVP_MD_CTX_copy_ex(unsigned __int8 **s, int a2)
{
  unsigned __int8 *v4; // r3
  _DWORD *v5; // r0
  unsigned __int8 *v6; // r6
  unsigned __int8 *v7; // r3
  unsigned __int8 *v8; // r0
  unsigned __int8 *v9; // r1
  unsigned __int8 *v10; // r2
  size_t v11; // r2
  int v12; // r0
  int v13; // r6
  int result; // r0
  int (__fastcall *v15)(unsigned __int8 **, int); // r3

  if ( !a2 || (v4 = *(unsigned __int8 **)a2) == nullptr )
  {
    ERR_put_error(6, 110, 111, (int)"digest.c", 300);
    return 0;
  }

  v5 = *(_DWORD **)(a2 + 4);
  if ( v5 )
  {
    if ( !ENGINE_init(v5) )
    {
      ERR_put_error(6, 110, 38, (int)"digest.c", 306);
      return 0;
    }

    v4 = *(unsigned __int8 **)a2;
  }

  if ( *s == v4 )
  {
    v6 = s[3];
    EVP_MD_CTX_set_flags(s, 4);
  }
  else
  {
    v6 = nullptr;
  }

  EVP_MD_CTX_cleanup(s);
  v7 = *(unsigned __int8 **)(a2 + 4);
  v8 = *(unsigned __int8 **)(a2 + 8);
  v9 = *(unsigned __int8 **)(a2 + 12);
  *s = *(unsigned __int8 **)a2;
  s[1] = v7;
  s[2] = v8;
  s[3] = v9;
  v10 = *(unsigned __int8 **)(a2 + 16);
  s[5] = *(unsigned __int8 **)(a2 + 20);
  s[4] = v10;
  if ( *(_DWORD *)(a2 + 12) )
  {
    v11 = *((_DWORD *)*s + 17);
    if ( v11 )
    {
      if ( v6 )
      {
        s[3] = v6;
      }
      else
      {
        v6 = CRYPTO_malloc(*((_DWORD *)*s + 17), (int)"digest.c", 323);
        s[3] = v6;
        if ( !v6 )
        {
          ERR_put_error(6, 110, 65, (int)"digest.c", 325);
          return 0;
        }

        v11 = *((_DWORD *)*s + 17);
      }

      sub_4B2D8(v6, *(const void **)(a2 + 12), v11);
    }
  }

  v12 = *(_DWORD *)(a2 + 16);
  s[5] = *(unsigned __int8 **)(a2 + 20);
  if ( v12 && (v13 = EVP_PKEY_CTX_dup(), (s[4] = (unsigned __int8 *)v13) == nullptr) )
  {
    EVP_MD_CTX_cleanup(s);
    return 0;
  }
  else
  {
    result = 1;
    v15 = *((int (__fastcall **)(unsigned __int8 **, int))*s + 7);
    if ( v15 )
    {
      return v15(s, a2);
    }
  }

  return result;
}
