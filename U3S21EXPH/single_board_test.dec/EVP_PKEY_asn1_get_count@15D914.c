int EVP_PKEY_asn1_get_count()
{
  if ( app_methods )
  {
    return sk_num(app_methods) + 12;
  }
  else
  {
    return 12;
  }
}
