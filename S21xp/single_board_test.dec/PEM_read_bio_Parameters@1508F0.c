int __fastcall PEM_read_bio_Parameters(_DWORD *a1, int *a2)
{
  int result; // r0
  int v4; // r5
  _DWORD *v5; // r0
  int v6; // r4
  int (__fastcall *v7)(int, void **, int); // r3
  char *s; // [sp+10h] [bp-10h] BYREF
  void *v9; // [sp+14h] [bp-Ch] BYREF
  void *v10; // [sp+18h] [bp-8h] BYREF
  int v11; // [sp+1Ch] [bp-4h] BYREF

  s = nullptr;
  v9 = nullptr;
  v10 = nullptr;
  result = PEM_bytes_read_bio((int *)&v10, &v11, &s, (int)"PARAMETERS", a1, nullptr, nullptr);
  if ( result )
  {
    v9 = v10;
    v4 = pem_check_suffix(s, "PARAMETERS");
    if ( v4 > 0 )
    {
      v5 = EVP_PKEY_new();
      v6 = (int)v5;
      if ( v5 )
      {
        if ( EVP_PKEY_set_type_str(v5, s, v4) )
        {
          v7 = *(int (__fastcall **)(int, void **, int))(*(_DWORD *)(v6 + 12) + 60);
          if ( v7 )
          {
            if ( v7(v6, &v9, v11) )
            {
              if ( a2 )
              {
                EVP_PKEY_free(*a2);
                *a2 = v6;
              }

              goto LABEL_x970;
            }
          }
        }

        EVP_PKEY_free(v6);
      }
    }

    v6 = 0;
    ERR_put_error(9, 140, 13, (int)"crypto/pem/pem_pkey.c", 154);

LABEL_x970:
    CRYPTO_free(s);
    CRYPTO_free(v10);
    return v6;
  }

  return result;
}
