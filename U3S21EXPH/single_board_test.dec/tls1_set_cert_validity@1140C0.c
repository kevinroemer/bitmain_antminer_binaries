int __fastcall tls1_set_cert_validity(int *a1)
{
  tls1_check_chain(a1, 0, nullptr, nullptr, 0);
  tls1_check_chain(a1, 0, nullptr, nullptr, 1);
  tls1_check_chain(a1, 0, nullptr, nullptr, 2);
  tls1_check_chain(a1, 0, nullptr, nullptr, 3);
  tls1_check_chain(a1, 0, nullptr, nullptr, 4);
  return tls1_check_chain(a1, 0, nullptr, nullptr, 5);
}
