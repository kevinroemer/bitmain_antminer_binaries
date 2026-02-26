int __fastcall EVP_PKEY_copy_parameters(_DWORD *a1, _DWORD *a2)
{
  int v4; // r3
  int (__fastcall *v5)(_DWORD *); // r2
  int (__fastcall *v6)(_DWORD *, _DWORD *); // r3

  if ( *a1 != *a2 )
  {
    ERR_put_error(6, 103, 101, (int)"p_lib.c", 125);
    return 0;
  }

  v4 = a2[3];
  if ( v4 )
  {
    v5 = *(int (__fastcall **)(_DWORD *))(v4 + 64);
    if ( !v5 )
    {
      goto LABEL_xF58;
    }

    if ( v5(a2) )
    {
      ERR_put_error(6, 103, 103, (int)"p_lib.c", 130);
    }
    else
    {
      v4 = a2[3];
      if ( v4 )
      {
LABEL_xF58:
        v6 = *(int (__fastcall **)(_DWORD *, _DWORD *))(v4 + 68);
        if ( v6 )
        {
          return v6(a1, a2);
        }
      }
    }
  }

  return 0;
}
