_DWORD *__fastcall PEM_read_bio_Parameters(_DWORD *a1, _DWORD **a2)
{
  _DWORD *v3; // r4
  _DWORD *v4; // r0
  int (__fastcall *v5)(_DWORD *, void **, size_t); // r3
  void *ptr; // [sp+10h] [bp-10h] BYREF
  void *v8; // [sp+14h] [bp-Ch] BYREF
  void *v9; // [sp+18h] [bp-8h] BYREF
  size_t v10; // [sp+1Ch] [bp-4h] BYREF

  v9 = nullptr;
  ptr = nullptr;
  v8 = nullptr;
  v3 = (_DWORD *)PEM_bytes_read_bio(&v9, &v10, (char **)&ptr, (int)"PARAMETERS", a1, nullptr, nullptr);
  if ( v3 )
  {
    v8 = v9;
    if ( pem_check_suffix((const char *)ptr, "PARAMETERS") > 0 )
    {
      v4 = EVP_PKEY_new();
      v3 = v4;
      if ( v4 )
      {
        if ( EVP_PKEY_set_type_str(v4, (char *)ptr) )
        {
          v5 = *(int (__fastcall **)(_DWORD *, void **, size_t))(v3[3] + 56);
          if ( v5 )
          {
            if ( v5(v3, &v8, v10) )
            {
              if ( a2 )
              {
                if ( *a2 )
                {
                  EVP_PKEY_free(*a2);
                }

                *a2 = v3;
              }

              goto LABEL_xC6E;
            }
          }
        }

        EVP_PKEY_free(v3);
      }
    }

    v3 = nullptr;
    ERR_put_error(9, 140, 13, (int)"pem_pkey.c", 196);

LABEL_xC6E:
    CRYPTO_free(ptr);
    CRYPTO_free(v9);
  }

  return v3;
}
