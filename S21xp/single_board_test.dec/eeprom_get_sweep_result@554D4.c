int32_t __cdecl eeprom_get_sweep_result(sweep_result_t *sweep_result, eeprom_v1 *ctx)
{
  uint8_t tmp[128]; // [sp+14h] [bp+Ch] BYREF
  uint16_t freq_max; // [sp+94h] [bp+8Ch] BYREF
  uint16_t freq_min; // [sp+96h] [bp+8Eh] BYREF
  uint16_t freqs[256]; // [sp+98h] [bp+90h] BYREF
  size_t len; // [sp+298h] [bp+290h]
  int i; // [sp+29Ch] [bp+294h]

  freq_min = -1;
  freq_max = 0;
  memset(tmp, 0, sizeof(tmp));
  len = 128;
  memset(freqs, 0, sizeof(freqs));
  if ( sweep_result )
  {
    if ( ctx->data.version == 1 )
    {
      sweep_result->hashrate = ctx->data.format_v1.sweep.sweep_hashrate;
      sweep_result->freq_base = ctx->data.format_v1.sweep.sweep_freq_base;
      sweep_result->freq_step = ctx->data.format_v1.sweep.sweep_freq_step;
      sweep_result->is_pass = ctx->data.format_v1.sweep.sweep_result == 1;
    }

    ctx->get_sweep_freq(ctx, freqs, &freq_min, &freq_max, 255);
    for ( i = 0; (unsigned int)i <= 255; ++i )
    {
      if ( sweep_result->freq_base )
      {
        sweep_result->freqs[i] = freqs[i];
      }
      else
      {
        sweep_result->freqs[i] = ctx->data.format_v1.pt2.frequency;
      }
    }
  }

  return 0;
}
