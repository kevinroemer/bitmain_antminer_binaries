int __fastcall EVP_PKEY_verify_recover(int *a1, int a2, unsigned int *a3, int a4, int a5)
{
  int v9; // r0
  int (__fastcall *v10)(int *, int, unsigned int *, int, int); // r5
  unsigned int v11; // r0

  if ( a1 && (v9 = *a1) != 0 && (v10 = *(int (__fastcall **)(int *, int, unsigned int *, int, int))(v9 + 56)) != nullptr )
  {
    if ( a1[4] == 32 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 2) == 0 )
      {
        return v10(a1, a2, a3, a4, a5);
      }

      v11 = EVP_PKEY_size(a1[2]);
      if ( a2 )
      {
        if ( v11 <= *a3 )
        {
          v10 = *(int (__fastcall **)(int *, int, unsigned int *, int, int))(*a1 + 56);
          return v10(a1, a2, a3, a4, a5);
        }

        ERR_put_error(6, 144, 155, (int)"pmeth_fn.c", 180);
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
      ERR_put_error(6, 144, 151, (int)"pmeth_fn.c", 177);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 144, 150, (int)"pmeth_fn.c", 173);
    return -2;
  }
}
