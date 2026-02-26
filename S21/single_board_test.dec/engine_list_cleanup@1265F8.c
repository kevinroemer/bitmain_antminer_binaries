int engine_list_cleanup()
{
  int result; // r0

  for ( result = engine_list_head; engine_list_head; result = engine_list_head )
  {
    ENGINE_remove(result);
  }

  return result;
}
