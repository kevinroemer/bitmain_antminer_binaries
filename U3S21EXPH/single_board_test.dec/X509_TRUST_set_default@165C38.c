void *__fastcall X509_TRUST_set_default(void *a1)
{
  void *v1; // r2

  v1 = default_trust;
  default_trust = a1;
  return v1;
}
