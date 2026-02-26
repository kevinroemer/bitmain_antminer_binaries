_DWORD *__fastcall PEM_read_bio_Parameters(_DWORD *a1, _DWORD **a2)
{
  _DWORD *v3; // r4
  int v4; // r6
  _DWORD *v5; // r0
  int (__fastcall *v6)(_DWORD *, void **, int); // r3
  void *ptr; // [sp+10h] [bp-10h] BYREF
  void *v9; // [sp+14h] [bp-Ch] BYREF
  void *v10; // [sp+18h] [bp-8h] BYREF
  int v11; // [sp+1Ch] [bp-4h] BYREF

  v10 = nullptr;
  ptr = nullptr;
  v9 = nullptr;
  v3 = (_DWORD *)PEM_bytes_read_bio(&v10, &v11, &ptr, (int)"PARAMETERS", a1, nullptr, nullptr);
  if ( v3 )
  {
    v9 = v10;
    v4 = pem_check_suffix((const char *)ptr, "PARAMETERS");
    if ( v4 > 0 )
    {
      v5 = EVP_PKEY_new();
      v3 = v5;
      if ( v5 )
      {
        if ( EVP_PKEY_set_type_str(v5, (int)ptr, v4) )
        {
          v6 = *(int (__fastcall **)(_DWORD *, void **, int))(v3[3] + 56);
          if ( v6 )
          {
            if ( v6(v3, &v9, v11) )
            {
              if ( a2 )
              {
                if ( *a2 )
                {
                  EVP_PKEY_free(*a2);
                }

                *a2 = v3;
              }

              goto LABEL_xFEE;
            }
          }
        }

        EVP_PKEY_free(v3);
      }
    }

    v3 = nullptr;
    ERR_put_error(9, 140, 13, (int)"pem_pkey.c", 196);

LABEL_xFEE:
    CRYPTO_free(ptr);
    CRYPTO_free(v10);
  }

  return v3;
}
