void *__fastcall jsonp_malloc(size_t a1)
{
  if ( a1 )
  {
    return do_malloc(a1);
  }
  else
  {
    return nullptr;
  }
}
