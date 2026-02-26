int *__fastcall X509_REQ_get1_email(int a1)
{
  int *extensions; // r5
  int *d2i; // r4
  int *email; // r6

  extensions = (int *)X509_REQ_get_extensions();
  d2i = (int *)X509V3_get_d2i(extensions, (char *)85, nullptr, nullptr);
  email = get_email(*(_DWORD *)(*(_DWORD *)a1 + 16), d2i);
  sk_pop_free(d2i, (void (__fastcall *)(int))GENERAL_NAME_free);
  sk_pop_free(extensions, (void (__fastcall *)(int))X509_EXTENSION_free);
  return email;
}
