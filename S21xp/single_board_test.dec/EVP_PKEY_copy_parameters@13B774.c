int __fastcall EVP_PKEY_copy_parameters(_DWORD *a1, int *a2)
{
  int v4; // r3
  int (__fastcall *v5)(_DWORD *, int *); // r3
  int result; // r0

  if ( *a1 )
  {
    if ( *a1 == *a2 )
    {
      if ( !EVP_PKEY_missing_parameters((int)a2) )
      {
        goto LABEL_xB78E;
      }

LABEL_xB7C4:
      ERR_put_error(6, 103, 103, (int)"crypto/evp/p_lib.c", 86);
      return 0;
    }

    ERR_put_error(6, 103, 101, (int)"crypto/evp/p_lib.c", 81);
    return 0;
  }

  if ( !EVP_PKEY_set_type(a1, *a2) )
  {
    return 0;
  }

  if ( EVP_PKEY_missing_parameters((int)a2) )
  {
    goto LABEL_xB7C4;
  }

LABEL_xB78E:
  if ( EVP_PKEY_missing_parameters((int)a1) )
  {
    v4 = a2[3];
    if ( v4 )
    {
      v5 = *(int (__fastcall **)(_DWORD *, int *))(v4 + 72);
      if ( v5 )
      {
        return v5(a1, a2);
      }
    }

    return 0;
  }

  result = EVP_PKEY_cmp_parameters(a1, a2);
  if ( result != 1 )
  {
    ERR_put_error(6, 103, 153, (int)"crypto/evp/p_lib.c", 93);
    return 0;
  }

  return result;
}
