int __fastcall X509_load_cert_crl_file(int a1, int a2, int a3)
{
  if ( a3 == 1 )
  {
    return X509_load_cert_crl_file_part_0(a1, a2);
  }
  else
  {
    return X509_load_cert_file(a1, a2, a3);
  }
}
