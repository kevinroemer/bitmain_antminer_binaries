int ssl_bad_method()
{
  ERR_put_error(20, 160, 66, "ssl/ssl_lib.c", 3776);
  return 0;
}
