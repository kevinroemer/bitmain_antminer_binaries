int __fastcall get_issuer_sk(int *a1, int a2, int a3)
{
  int issuer; // r0

  issuer = find_issuer(a2, *(_DWORD **)(a2 + 20), a3);
  *a1 = issuer;
  if ( issuer && X509_up_ref(issuer) )
  {
    return 1;
  }

  *a1 = 0;
  return 0;
}
