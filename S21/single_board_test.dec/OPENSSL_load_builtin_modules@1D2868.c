int OPENSSL_load_builtin_modules()
{
  int v0; // r0
  int v1; // r0
  int v2; // r0

  v0 = ASN1_add_oid_module();
  v1 = ASN1_add_stable_module(v0);
  v2 = ENGINE_add_conf_module(v1);
  EVP_add_alg_module(v2);
  return conf_add_ssl_module();
}
