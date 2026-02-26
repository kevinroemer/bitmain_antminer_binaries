int __cdecl freq_tuning_get_max_index(int *array, unsigned int len)
{
  unsigned int i; // [sp+Ch] [bp-10h]
  int max_index; // [sp+10h] [bp-Ch]
  int max; // [sp+14h] [bp-8h]

  max = *array;
  max_index = 0;
  for ( i = 0; len > i; ++i )
  {
    if ( max < array[i] )
    {
      max = array[i];
      max_index = i;
    }
  }

  return max_index;
}
