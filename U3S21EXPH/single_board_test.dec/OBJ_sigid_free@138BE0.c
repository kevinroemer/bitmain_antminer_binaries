int OBJ_sigid_free()
{
  int result; // r0

  if ( sig_app )
  {
    sk_pop_free((void *)sig_app);
    sig_app = 0;
  }

  result = sigx_app;
  if ( sigx_app )
  {
    result = sk_free((void *)sigx_app);
    sigx_app = 0;
  }

  return result;
}
