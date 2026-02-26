pool *add_url()
{
  if ( ++total_urls > total_pools )
  {
    add_pool();
  }

  return *(&pools[total_urls] + 1073741823);
}
