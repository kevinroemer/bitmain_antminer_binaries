int __fastcall ASN1_TIME_set_string(size_t *a1, char *a2)
{
  if ( ASN1_UTCTIME_set_string((int)a1, a2) )
  {
    return 1;
  }
  else
  {
    return ASN1_GENERALIZEDTIME_set_string(a1, a2);
  }
}
