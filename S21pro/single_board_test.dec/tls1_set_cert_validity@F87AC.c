int __fastcall tls1_set_cert_validity(int *a1)
{
  tls1_check_chain(a1, 0, 0, 0, 0);
  tls1_check_chain(a1, 0, 0, 0, 1u);
  tls1_check_chain(a1, 0, 0, 0, 2u);
  tls1_check_chain(a1, 0, 0, 0, 3u);
  tls1_check_chain(a1, 0, 0, 0, 4u);
  tls1_check_chain(a1, 0, 0, 0, 5u);
  tls1_check_chain(a1, 0, 0, 0, 6u);
  tls1_check_chain(a1, 0, 0, 0, 7u);
  return tls1_check_chain(a1, 0, 0, 0, 8u);
}
