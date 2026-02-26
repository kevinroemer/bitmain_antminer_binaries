void *_do_global_dtors_aux()
{
  void *result; // r0

  if ( !completed_10499 )
  {
    result = deregister_tm_clones();
    completed_10499 = 1;
  }

  return result;
}
