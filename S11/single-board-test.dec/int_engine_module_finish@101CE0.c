void int_engine_module_finish()
{
  int *v0; // r0

  while ( 1 )
  {
    v0 = sk_pop((int *)initialized_engines);
    if ( !v0 )
    {
      break;
    }

    ENGINE_finish(v0);
  }

  sk_free((_DWORD *)initialized_engines);
  initialized_engines = 0;
}
