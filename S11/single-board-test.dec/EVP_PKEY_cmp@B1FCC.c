int __fastcall EVP_PKEY_cmp(_DWORD *a1, _DWORD *a2)
{
  int v4; // r3
  int (*v5)(void); // r2
  int result; // r0
  int (__fastcall *v7)(_DWORD *, _DWORD *); // r3

  if ( *a1 != *a2 )
  {
    return -1;
  }

  v4 = a1[3];
  if ( !v4 )
  {
    return -2;
  }

  v5 = *(int (**)(void))(v4 + 72);
  if ( !v5 )
  {
LABEL_x1FEA:
    v7 = *(int (__fastcall **)(_DWORD *, _DWORD *))(v4 + 28);
    if ( v7 )
    {
      return v7(a1, a2);
    }

    return -2;
  }

  result = v5();
  if ( result > 0 )
  {
    v4 = a1[3];
    goto LABEL_x1FEA;
  }

  return result;
}
