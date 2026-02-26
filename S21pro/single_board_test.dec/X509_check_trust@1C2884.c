int __fastcall X509_check_trust(int a1, int a2, int a3)
{
  int v6; // r0
  char *v7; // r0

  if ( !a2 )
  {
    return obj_trust((char *)910, a1, a3 | 8);
  }

  v6 = X509_TRUST_get_by_id(a2);
  if ( v6 == -1 )
  {
    return default_trust(a2, a1, a3);
  }

  v7 = X509_TRUST_get0(v6);
  return (*((int (__fastcall **)(char *, int, int))v7 + 2))(v7, a1, a3);
}
