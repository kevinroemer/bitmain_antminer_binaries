int ssl_bad_method()
{
  ERR_put_error(20, 160, 66, "ssl_lib.c", 2823);
  return 0;
}
