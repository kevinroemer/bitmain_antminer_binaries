void int_engine_module_finish()
{
  int *v0; // r0

  while ( 1 )
  {
    v0 = OPENSSL_sk_pop((int *)initialized_engines);
    if ( !v0 )
    {
      break;
    }

    ENGINE_finish((int)v0);
  }

  OPENSSL_sk_free((void **)initialized_engines);
  initialized_engines = 0;
}
