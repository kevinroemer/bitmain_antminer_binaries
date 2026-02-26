void __cdecl set_matrix(float nextfreq, float **matrix, uint8_t **state)
{
  double v3; // [sp+0h] [bp-8h]
  double v4; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  int which_asic; // [sp+84Ch] [bp+844h]
  int asic_in_domain; // [sp+850h] [bp+848h]
  int which_domain; // [sp+854h] [bp+84Ch]

  which_domain = 0;
  asic_in_domain = 0;
  which_asic = 0;
  sub_4B58C(tmp1, 256u, "set freq[%4.2f] to matrix");
  sub_4B504(tmp1);
  for ( which_domain = 0; g_rt.config->domains > which_domain; ++which_domain )
  {
    for ( asic_in_domain = 0; g_rt.config->asics_in_domain > asic_in_domain; ++asic_in_domain )
    {
      which_asic = asic_in_domain + which_domain * g_rt.config->asics_in_domain;
      if ( *((_BYTE *)*matrix + which_asic) == 1 )
      {
        *(float *)(*(_DWORD *)LODWORD(nextfreq) + 4 * which_asic) = *(float *)(4 * which_asic
                                                                             + *(_DWORD *)LODWORD(nextfreq))
                                                                  + g_rt.sweep.step;
      }

      else if ( *(float *)(4 * which_asic + *(_DWORD *)LODWORD(nextfreq)) > (float)(*(&g_rt.config->standard.nonce_rate
                                                                                    + 4 * g_rt.config->test_levels)
                                                                                  - 10) )
      {
        *(float *)(*(_DWORD *)LODWORD(nextfreq) + 4 * which_asic) = *(float *)(4 * which_asic
                                                                             + *(_DWORD *)LODWORD(nextfreq))
                                                                  - g_rt.sweep.step;
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        v3 = *(float *)(4 * which_asic + *(_DWORD *)LODWORD(nextfreq));
        sub_4B38C("%s: bad asic idx %d,set to[%4.2f]\n\n");
        v4 = *(float *)(4 * which_asic + *(_DWORD *)LODWORD(nextfreq));
        sub_4B58C(tmp1, 2048u, "bad asic idx %d,set to[%4.2f]\n");
        log_to_file(tmp1, time_stamp);
      }
    }
  }

  dump_matrix_freq(*(float **)LODWORD(nextfreq), g_rt.config->domains, g_rt.config->asics_in_domain);
}
