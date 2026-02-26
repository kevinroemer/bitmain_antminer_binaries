void set_unused_pll()
{
  FILE *pFile; // [sp+8h] [bp+0h]
  int chain; // [sp+Ch] [bp+4h]

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: set unused pll enter\n", "driver-btm-soc.c", 4423, "set_unused_pll");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      set_config_BM1393_t(chain, 0, 1u, 116u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 96u, 2148548471u);
      set_config_BM1393_t(chain, 0, 1u, 116u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 96u, 2148548471u);
      set_config_BM1393_t(chain, 0, 1u, 120u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 100u, 2148548471u);
      set_config_BM1393_t(chain, 0, 1u, 120u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 100u, 2148548471u);
      set_config_BM1393_t(chain, 0, 1u, 124u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 104u, 2148548471u);
      set_config_BM1393_t(chain, 0, 1u, 124u, 252645135u);
      set_config_BM1393_t(chain, 0, 1u, 104u, 2148548471u);
    }
  }
}
