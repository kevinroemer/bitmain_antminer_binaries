int __fastcall ENGINE_register_complete(int a1)
{
  ENGINE_register_ciphers();
  ENGINE_register_digests(a1);
  ENGINE_register_RSA(a1);
  ENGINE_register_DSA(a1);
  ENGINE_register_DH(a1);
  ENGINE_register_EC(a1);
  ENGINE_register_RAND(a1);
  ENGINE_register_pkey_meths(a1);
  ENGINE_register_pkey_asn1_meths(a1);
  return 1;
}
