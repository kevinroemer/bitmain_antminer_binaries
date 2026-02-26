const char *__fastcall OCSP_response_status_str(int a1)
{
  _DWORD *v1; // r3

  v1 = &rstat_tbl_16206;
  while ( a1 != *v1 )
  {
    v1 += 2;
    if ( v1 >= &cstat_tbl_16210 )
    {
      return "(UNKNOWN)";
    }
  }

  return (const char *)v1[1];
}
