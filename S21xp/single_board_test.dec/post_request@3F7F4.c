char *__cdecl post_request(const char *url, const char *post_str)
{
  if ( strstr(url, "https") == url )
  {
    return ssl_request(url, post_str);
  }
  else
  {
    return http_post(url, post_str);
  }
}
