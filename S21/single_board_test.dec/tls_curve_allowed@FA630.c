char *__fastcall tls_curve_allowed(int a1, int a2, int a3)
{
  char *result; // r0
  int v6; // r2
  int v7; // r3

  result = tls1_group_id_lookup(a2);
  if ( result )
  {
    v6 = *((_DWORD *)result + 1);
    v7 = *(_DWORD *)result;
    return (char *)ssl_security(a1, a3);
  }

  return result;
}
