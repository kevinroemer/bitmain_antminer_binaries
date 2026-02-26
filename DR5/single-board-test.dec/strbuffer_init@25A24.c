int __fastcall strbuffer_init(void **a1)
{
  a1[2] = (void *)16;
  a1[1] = nullptr;
  *a1 = jsonp_malloc((size_t)a1[2]);
  if ( !*a1 )
  {
    return -1;
  }

  *(_BYTE *)*a1 = 0;
  return 0;
}
