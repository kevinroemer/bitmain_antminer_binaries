// compress/flate.(*deflateFast).reset
void __gostk compress_flate__ptr_deflateFast_reset(compress_flate_deflateFast *e)
{
  char val; // t1
  int32 v2; // r1
  int i; // r1

  val = e->table[0].val;
  e->prev.len = 0;
  v2 = e->cur + 32768;
  e->cur = v2;
  if ( v2 >= 2147352577 )
  {
    for ( i = 0; i < 16384; ++i )
    {
      e->table[i].val = 0;
      e->table[i].offset = 0;
    }

    e->cur = 32769;
  }
}
