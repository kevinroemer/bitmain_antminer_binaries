const char *__fastcall OCSP_crl_reason_str(int a1)
{
  const char *v1; // r3

  v1 = (const char *)&reason_tbl_16214;
  while ( a1 != *(_DWORD *)v1 )
  {
    v1 += 8;
    if ( v1 >= "%*sCertificate ID:\n" )
    {
      return "(UNKNOWN)";
    }
  }

  return *((const char **)v1 + 1);
}
