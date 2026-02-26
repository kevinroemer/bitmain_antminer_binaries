char *__fastcall ssl_cert_lookup_by_idx(unsigned int a1)
{
  if ( a1 > 8 )
  {
    return nullptr;
  }
  else
  {
    return (char *)&ssl_cert_info + 8 * a1;
  }
}
