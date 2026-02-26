void *Curl_version_init()
{
  curl_version();
  return curl_version_info();
}
