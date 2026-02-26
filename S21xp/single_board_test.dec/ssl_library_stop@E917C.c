int ssl_library_stop()
{
  int result; // r0

  if ( !stopped )
  {
    stopped = 1;
    if ( ssl_base_inited )
    {
      return ssl_comp_free_compression_methods_int();
    }
  }

  return result;
}
