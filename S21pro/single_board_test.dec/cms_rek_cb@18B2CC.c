int __fastcall cms_rek_cb(int a1, int a2)
{
  if ( a1 == 3 )
  {
    EVP_PKEY_free(*(_DWORD *)(*(_DWORD *)a2 + 8));
  }

  return 1;
}
