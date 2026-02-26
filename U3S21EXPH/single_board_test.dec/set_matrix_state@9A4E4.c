void __cdecl set_matrix_state(uint8_t **state)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] )
    {
      if ( (*state)[i] )
      {
        (*state)[i] = 0;
      }
    }
  }

  dump_matrix_state(*state);
}
