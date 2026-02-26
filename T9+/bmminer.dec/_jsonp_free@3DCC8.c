void __fastcall jsonp_free(void **ptr)
{
  void *v2; // r0

  v2 = *ptr;
  if ( v2 )
  {
    do_free(v2);
    *ptr = nullptr;
  }
}
