_BYTE *__fastcall BN_dup(void **a1)
{
  _BYTE *v2; // r0
  _BYTE *v3; // r4
  int v5; // r3
  void *v6; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v2 = CRYPTO_malloc(20, (int)"bn_lib.c", 272);
  v3 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 4) = 1;
    *((_DWORD *)v2 + 1) = 0;
    *((_DWORD *)v2 + 3) = 0;
    *((_DWORD *)v2 + 2) = 0;
    *(_DWORD *)v2 = 0;
    if ( !BN_copy((void **)v2, a1) )
    {
      v5 = *((_DWORD *)v3 + 4);
      if ( *(_DWORD *)v3 )
      {
        if ( (v5 & 2) == 0 )
        {
          CRYPTO_free(*(void **)v3);
          v5 = *((_DWORD *)v3 + 4);
        }
      }

      if ( (v5 & 1) != 0 )
      {
        v6 = v3;
        v3 = nullptr;
        CRYPTO_free(v6);
      }
      else
      {
        *(_DWORD *)v3 = 0;
        *((_DWORD *)v3 + 4) = v5 | 0x8000;
        return nullptr;
      }
    }
  }
  else
  {
    ERR_put_error(3, 113, 65, "bn_lib.c", 273);
  }

  return v3;
}
