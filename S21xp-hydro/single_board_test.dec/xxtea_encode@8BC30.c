void __cdecl xxtea_encode(uint32_t *v, uint32_t n, const uint32_t *key)
{
  uint32_t *v3; // r3
  uint32_t *v4; // r2
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF
  uint32_t y; // [sp+840h] [bp+840h]
  uint32_t e; // [sp+844h] [bp+844h]
  uint32_t rounds; // [sp+848h] [bp+848h]
  uint32_t p; // [sp+84Ch] [bp+84Ch]
  uint32_t sum; // [sp+850h] [bp+850h]
  uint32_t z; // [sp+854h] [bp+854h]

  if ( n > 1 )
  {
    rounds = 52 / n + 6;
    sum = 0;
    z = v[n - 1];
    do
    {
      sum -= 1640531527;
      e = (sum >> 2) & 3;
      for ( p = 0; n - 1 > p; ++p )
      {
        y = v[p + 1];
        v3 = &v[p];
        *v3 += ((z ^ key[e ^ p & 3]) + (sum ^ y)) ^ (((z >> 5) ^ (4 * y)) + ((16 * z) ^ (y >> 3)));
        z = *v3;
      }

      y = *v;
      v4 = &v[n - 1];
      *v4 += ((z ^ key[e ^ p & 3]) + (sum ^ y)) ^ (((z >> 5) ^ (4 * y)) + ((16 * z) ^ (y >> 3)));
      z = *v4;
      --rounds;
    }
    while ( rounds );
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s:  xxtea encode input data length <= 1\n", "xxtea_encode");
    strcpy(tmp1, " xxtea encode input data length <= 1");
    log_to_file(tmp1, time_stamp);
  }
}
