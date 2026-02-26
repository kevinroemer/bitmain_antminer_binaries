int power_off_all_chain()
{
  int *v0; // r5
  int v1; // r4
  int v2; // t1
  int result; // r0

  if ( total_exist_chain_num > 0 )
  {
    v0 = (int *)&exist_chain;
    v1 = 0;
    do
    {
      v2 = *v0++;
      ++v1;
      result = disable_pic_dac((unsigned __int8)v2);
    }
    while ( total_exist_chain_num > v1 );
  }

  return result;
}
