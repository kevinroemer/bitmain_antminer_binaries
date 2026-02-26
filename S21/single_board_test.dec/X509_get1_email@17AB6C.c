int *__fastcall X509_get1_email(int a1)
{
  _DWORD *ext_d2i; // r4
  int *subject_name; // r0
  int *email; // r5

  ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
  subject_name = (int *)X509_get_subject_name(a1);
  email = get_email(subject_name, ext_d2i);
  OPENSSL_sk_pop_free((int)ext_d2i, (void (__fastcall *)(int))GENERAL_NAME_free);
  return email;
}
