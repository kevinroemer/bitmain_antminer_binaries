int *__fastcall X509_REQ_get1_email(int a1)
{
  _DWORD *extensions; // r7
  char *d2i; // r5
  int *subject_name; // r0
  int *email; // r6

  extensions = (_DWORD *)X509_REQ_get_extensions();
  d2i = X509V3_get_d2i(extensions, (char *)85, nullptr, nullptr);
  subject_name = (int *)X509_REQ_get_subject_name(a1);
  email = get_email(subject_name, d2i);
  OPENSSL_sk_pop_free((int)d2i, (void (__fastcall *)(int))GENERAL_NAME_free);
  OPENSSL_sk_pop_free((int)extensions, (void (__fastcall *)(int))X509_EXTENSION_free);
  return email;
}
