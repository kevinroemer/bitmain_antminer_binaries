int __fastcall EVP_PKEY_derive(int *a1, int a2, unsigned int *a3)
{
  int v6; // r3
  int (__fastcall *v7)(int *, int, unsigned int *); // r5
  unsigned int v8; // r0

  if ( a1 && (v6 = *a1) != 0 && (v7 = *(int (__fastcall **)(int *, int, unsigned int *))(v6 + 96)) != nullptr )
  {
    if ( a1[4] == 1024 )
    {
      if ( (*(_DWORD *)(v6 + 4) & 2) == 0 )
      {
        return v7(a1, a2, a3);
      }

      v8 = EVP_PKEY_size(a1[2]);
      if ( a2 )
      {
        if ( v8 <= *a3 )
        {
          v7 = *(int (__fastcall **)(int *, int, unsigned int *))(*a1 + 96);
          return v7(a1, a2, a3);
        }

        ERR_put_error(6, 153, 155, (int)"pmeth_fn.c", 344);
        return 0;
      }
      else
      {
        *a3 = v8;
        return 1;
      }
    }
    else
    {
      ERR_put_error(6, 153, 151, (int)"pmeth_fn.c", 341);
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 153, 150, (int)"pmeth_fn.c", 337);
    return -2;
  }
}
