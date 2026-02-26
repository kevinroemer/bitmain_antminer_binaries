void *_do_global_dtors_aux()
{
  void *result; // r0

  if ( !completed_10540 )
  {
    result = deregister_tm_clones();
    completed_10540 = 1;
  }

  return result;
}
