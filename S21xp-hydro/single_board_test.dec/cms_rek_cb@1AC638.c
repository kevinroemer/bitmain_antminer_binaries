int __fastcall cms_rek_cb(int a1, int a2)
{
  _DWORD *v3; // r0

  if ( a1 != 3 )
  {
    return 1;
  }

  v3 = *(_DWORD **)(*(_DWORD *)a2 + 8);
  if ( !v3 )
  {
    return 1;
  }

  EVP_PKEY_free(v3);
  return 1;
}
