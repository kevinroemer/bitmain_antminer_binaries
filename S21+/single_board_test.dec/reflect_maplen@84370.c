// reflect.maplen
int __gostk reflect_maplen(runtime_hmap *h)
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
