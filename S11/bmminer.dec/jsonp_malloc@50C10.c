void *__fastcall jsonp_malloc(void *result)
{
  if ( result )
  {
    return do_malloc((size_t)result);
  }

  return result;
}
