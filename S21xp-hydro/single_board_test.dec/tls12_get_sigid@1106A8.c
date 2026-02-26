int __fastcall tls12_get_sigid(int *a1)
{
  int v1; // r2
  int *v2; // r3

  v1 = *a1;
  if ( *a1 == tls12_sig )
  {
    v2 = &tls12_sig;
  }

  else if ( v1 == dword_248328 )
  {
    v2 = &dword_248328;
  }
  else
  {
    if ( v1 != dword_248330 )
    {
      return -1;
    }

    v2 = &dword_248330;
  }

  return v2[1];
}
