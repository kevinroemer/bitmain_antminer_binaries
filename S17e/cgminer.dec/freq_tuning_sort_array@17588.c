void __cdecl freq_tuning_sort_array(int *src, int *rate, unsigned int len)
{
  int index_of_max; // [sp+18h] [bp-14h]
  int max; // [sp+1Ch] [bp-10h]
  unsigned int j; // [sp+20h] [bp-Ch]
  unsigned int i; // [sp+24h] [bp-8h]
  unsigned int ia; // [sp+24h] [bp-8h]

  for ( i = 0; len > i; ++i )
  {
    rate[i] = 0;
  }

  for ( ia = 0; len > ia; ++ia )
  {
    max = -2147483648;
    index_of_max = -2147483648;
    for ( j = 0; len > j; ++j )
    {
      if ( !rate[j] && max < src[j] )
      {
        max = src[j];
        index_of_max = j;
      }
    }

    rate[index_of_max] = ia + 1;
  }
}
