void __fastcall dump_core_lost_nonce(unsigned __int8 which_chain, unsigned __int8 which_asic)
{
  work *v2; // r10
  int v3; // r6
  int *v4; // r7
  int i; // r4
  unsigned int v6; // r2
  unsigned int v7; // t1
  unsigned int pattern_number; // r3
  unsigned int j; // r11

  v2 = cgpu.works[which_asic];
  v3 = 4 * (which_chain + 12);
  v4 = &reg_mutex.__data.__spins + 1024 * (which_asic + (which_chain << 7));
  for ( i = 0; i != 672; ++i )
  {
    while ( 1 )
    {
      v7 = v4[1];
      ++v4;
      v6 = v7;
      if ( v7 < Conf.pattern_number )
      {
        break;
      }

      if ( ++i == 672 )
      {
        return;
      }
    }

    printf("core[%03d] = %d,      lost these nonce : ", i, v6);
    pattern_number = Conf.pattern_number;
    for ( j = 0; Conf.pattern_number > j; ++j )
    {
      while ( *(unsigned int *)((char *)&v2[j + pattern_number * i].nonce + v3) )
      {
        pattern_number = Conf.pattern_number;
        if ( Conf.pattern_number <= ++j )
        {
          goto LABEL_x510;
        }
      }

      printf("%d  ", j);
      pattern_number = Conf.pattern_number;
    }

LABEL_x510:
    putchar(10);
  }
}
