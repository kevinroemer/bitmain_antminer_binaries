int ENGINE_load_builtin_engines()
{
  int rdrand; // r0
  int dynamic; // r0
  int _4758cca; // r0
  int aep; // r0
  int atalla; // r0
  int cswift; // r0
  int chil; // r0
  int nuron; // r0
  int sureware; // r0
  int ubsec; // r0
  int padlock; // r0

  OPENSSL_cpuid_setup();
  rdrand = ENGINE_load_rdrand();
  dynamic = ENGINE_load_dynamic(rdrand);
  _4758cca = ENGINE_load_4758cca(dynamic);
  aep = ENGINE_load_aep(_4758cca);
  atalla = ENGINE_load_atalla(aep);
  cswift = ENGINE_load_cswift(atalla);
  chil = ENGINE_load_chil(cswift);
  nuron = ENGINE_load_nuron(chil);
  sureware = ENGINE_load_sureware(nuron);
  ubsec = ENGINE_load_ubsec(sureware);
  padlock = ENGINE_load_padlock(ubsec);
  ENGINE_load_gost(padlock);
  return ENGINE_register_all_complete();
}
