int __fastcall X509_VERIFY_PARAM_add1_host(int a1, char *a2, unsigned int a3)
{
  return int_x509_param_set_hosts(*(int ***)(a1 + 32), 1, a2, a3);
}
