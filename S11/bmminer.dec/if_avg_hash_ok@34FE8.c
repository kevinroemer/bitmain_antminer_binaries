bool if_avg_hash_ok()
{
  double v0; // d0
  FILE *v2; // r0
  FILE *v3; // r5

  getAVGhashrate();
  if ( (unsigned int)log_level > 3 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(
        v2,
        "%s:%d:%s: avg hash rate = %f, ideal hash rate = %d\n",
        "driver-btm-c5.c",
        9905,
        "if_avg_hash_ok",
        v0,
        ideal_total_hash_rate);
    }

    fclose(v3);
  }

  return v0 > (double)ideal_total_hash_rate * 0.99;
}
