void *__fastcall ERR_error_string(size_t a1, const void *a2)
{
  if ( a2 )
  {
    ERR_error_string_n(a1, a2, 256u);
    return (void *)a2;
  }
  else
  {
    ERR_error_string_n(a1, &buf_9458, 256u);
    return &buf_9458;
  }
}
