// internal/reflectlite.maplen
int __gostk internal_reflectlite_maplen(runtime_hmap *h)
{
  if ( h )
  {
    return h->count;
  }
  else
  {
    return 0;
  }
}
