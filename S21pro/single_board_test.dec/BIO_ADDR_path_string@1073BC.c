int __fastcall BIO_ADDR_path_string(_WORD *a1)
{
  if ( *a1 == 1 )
  {
    return CRYPTO_strdup(a1 + 1, "crypto/bio/b_addr.c", 292);
  }
  else
  {
    return 0;
  }
}
