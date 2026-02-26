int __fastcall ssleay_rand_seed(int a1, int a2)
{
  if ( a2 )
  {
    return ssleay_rand_add_part_0(a1, a2);
  }

  return a1;
}
