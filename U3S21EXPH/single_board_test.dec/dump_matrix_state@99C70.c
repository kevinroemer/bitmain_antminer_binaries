void __cdecl dump_matrix_state(uint8_t *state)
{
  int v1; // r3
  uint8_t state_pcba[216]; // [sp+8h] [bp+8h] BYREF
  int j; // [sp+E0h] [bp+E0h]
  int i; // [sp+E4h] [bp+E4h]
  _BYTE vars0[8]; // [sp+E8h] [bp+E8h] BYREF

  sub_4B504("============matrix state==============");
  memset(state_pcba, 0, sizeof(state_pcba));
  for ( i = 0; g_rt.config->domains > i; ++i )
  {
    sub_4B38C("%4d ");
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
      v1 = (unsigned __int8)vars0[j - 224 + i * g_rt.config->domains];
      sub_4B38C("%4d ");
    }

    putchar(10);
  }

  sub_4B504("============matrix state==============");
}
