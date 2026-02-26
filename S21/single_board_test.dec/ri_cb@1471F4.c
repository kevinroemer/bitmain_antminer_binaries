int __fastcall ri_cb(int a1, int a2, int a3)
{
  if ( a1 == 3 )
  {
    X509_free(*(_DWORD *)(*(_DWORD *)a2 + 16), a2, a3);
  }

  return 1;
}
