int __fastcall ri_cb(int a1, int a2)
{
  if ( a1 == 3 )
  {
    X509_free(*(_DWORD *)(*(_DWORD *)a2 + 16));
  }

  return 1;
}
