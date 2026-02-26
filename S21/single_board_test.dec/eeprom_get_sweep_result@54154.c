int32_t __cdecl eeprom_get_sweep_result(sweep_result_t *sweep_result, edf_ctx_p ctx)
{
  int v2; // r3
  int v3; // r1
  int v4; // r1
  size_t len; // [sp+8h] [bp+8h] BYREF
  uint8_t tmp[128]; // [sp+Ch] [bp+Ch] BYREF
  uint8_t level; // [sp+8Fh] [bp+8Fh]
  int i_0; // [sp+90h] [bp+90h]
  int i; // [sp+94h] [bp+94h]
  _BYTE vars0[8]; // [sp+98h] [bp+98h] BYREF

  memset(tmp, 0, sizeof(tmp));
  len = 128;
  if ( sweep_result )
  {
    if ( ctx->version_get(ctx) == 5 )
    {
      sweep_result->hashrate = ctx->sweep_hashrate_get(ctx);
      sweep_result->freq_base = ctx->sweep_freq_base_get(ctx);
      sweep_result->freq_step = ctx->sweep_freq_step_get(ctx);
      sweep_result->is_pass = ctx->sweep_result_get(ctx) == 1;
      ctx->sweep_level_get(ctx, tmp, &len);
      for ( i = 0; (unsigned int)i <= 255; ++i )
      {
        if ( (i & 1) != 0 )
        {
          v2 = (unsigned __int8)vars0[i / 2 - 140] >> 4;
        }
        else
        {
          LOBYTE(v2) = vars0[i / 2 - 140] & 0xF;
        }

        level = v2;
        if ( sweep_result->freq_base )
        {
          sweep_result->freqs[i] = level * sweep_result->freq_step + sweep_result->freq_base;
        }
        else
        {
          v3 = ctx->frequency_get(ctx);
          sweep_result->freqs[i] = v3;
        }
      }
    }

    else if ( ctx->version_get(ctx) == 4 )
    {
      for ( i_0 = 0; (unsigned int)i_0 <= 255; ++i_0 )
      {
        v4 = ctx->frequency_get(ctx);
        sweep_result->freqs[i_0] = v4;
      }
    }
  }

  return 0;
}
