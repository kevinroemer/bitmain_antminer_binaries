int __fastcall EVP_PKEY_encrypt(int *a1, int a2, unsigned int *a3, int a4, int a5)
{
  int v6; // r0
  int (__fastcall *v7)(int *, int, unsigned int *, int, int); // r5
  unsigned int v11; // r0

  if ( a1 && (v6 = *a1) != 0 && (v7 = *(int (__fastcall **)(int *, int, unsigned int *, int, int))(v6 + 80)) != nullptr )
  {
    if ( a1[4] == 256 )
    {
      if ( (*(_DWORD *)(v6 + 4) & 2) == 0 )
      {
        return v7(a1, a2, a3, a4, a5);
      }

      v11 = EVP_PKEY_size(a1[2]);
      if ( v11 )
      {
        if ( a2 )
        {
          if ( v11 <= *a3 )
          {
            v7 = *(int (__fastcall **)(int *, int, unsigned int *, int, int))(*a1 + 80);
            return v7(a1, a2, a3, a4, a5);
          }

          ERR_put_error(6, 105, 155, (int)"crypto/evp/pmeth_fn.c", 166);
          return 0;
        }
        else
        {
          *a3 = v11;
          return 1;
        }
      }
      else
      {
        ERR_put_error(6, 105, 163, (int)"crypto/evp/pmeth_fn.c", 166);
        return 0;
      }
    }
    else
    {
      ERR_put_error(6, 105, 151, (int)"crypto/evp/pmeth_fn.c", 163);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 105, 150, (int)"crypto/evp/pmeth_fn.c", 159);
    return -2;
  }
}
