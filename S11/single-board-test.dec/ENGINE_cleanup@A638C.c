int ENGINE_cleanup()
{
  if ( cleanup_stack )
  {
    sk_pop_free((void *)cleanup_stack);
    cleanup_stack = 0;
  }

  return RAND_set_rand_method(0);
}
