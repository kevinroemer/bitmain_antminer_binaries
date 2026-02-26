int add_url()
{
  int v0; // r3

  v0 = ++total_urls;
  if ( total_urls > total_pools )
  {
    add_pool();
    v0 = total_urls;
  }

  return *(_DWORD *)(pools + 4 * (v0 + 1073741823));
}
