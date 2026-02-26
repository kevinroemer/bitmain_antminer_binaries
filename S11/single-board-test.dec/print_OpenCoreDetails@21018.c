int __fastcall print_OpenCoreDetails(int result, int a2, int a3)
{
  int v5; // [sp+1Ch] [bp+Ch]
  FILE *stream; // [sp+20h] [bp+10h]
  int j; // [sp+28h] [bp+18h]
  int i; // [sp+2Ch] [bp+1Ch]

  v5 = result;
  for ( i = 0; i <= 83; ++i )
  {
    for ( j = 0; j < a3; ++j )
    {
      if ( asic_core_nonce_num[256 * (i + (v5 << 8)) + j] != a2 / 114 && (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(
            stream,
            "%s:%d: chain[%d] asic[%d] core[%d] get %d nonce < 8 !\n",
            "driver-bitmain.c",
            4686,
            v5,
            i,
            j,
            asic_core_nonce_num[256 * (i + (v5 << 8)) + j]);
        }

        result = fclose(stream);
      }
    }
  }

  return result;
}
