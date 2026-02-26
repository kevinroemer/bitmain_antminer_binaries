void __cdecl dump_matrix_state(uint8_t *state)
{
  uint8_t state_pcba[216]; // [sp+8h] [bp+8h] BYREF
  int j; // [sp+E0h] [bp+E0h]
  int i; // [sp+E4h] [bp+E4h]
  _BYTE vars0[8]; // [sp+E8h] [bp+E8h] BYREF

  puts("============matrix state==============");
  memset(state_pcba, 0, sizeof(state_pcba));
  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    printf("%4d ", i);
    for ( j = 0; g_rt.config->asics_in_domain > j; ++j )
    {
      if ( (i & 1) != 0 )
      {
        state_pcba[j * g_rt.config->domains + i] = state[j + i * g_rt.config->asics_in_domain];
      }
      else
      {
        state_pcba[j * g_rt.config->domains + i] = state[(i + 1) * g_rt.config->asics_in_domain - 1 - j];
      }
    }
  }

  putchar(10);
  for ( i = 0; g_rt.config->asics_in_domain > i; ++i )
  {
    for ( j = 0; g_rt.config->domains > j; ++j )
    {
      printf("%4d ", (unsigned __int8)vars0[j - 224 + i * g_rt.config->domains]);
    }

    putchar(10);
  }

  puts("============matrix state==============");
}
