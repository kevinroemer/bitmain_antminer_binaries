char *__cdecl post_request(const char *url, const char *post_str)
{
  if ( sub_4B3D4(url, "https") == url )
  {
    return ssl_request(url, post_str);
  }
  else
  {
    return http_post(url, post_str);
  }
}
