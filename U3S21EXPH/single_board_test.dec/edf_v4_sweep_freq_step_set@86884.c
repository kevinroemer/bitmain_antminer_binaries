int __cdecl edf_v4_sweep_freq_step_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 118) = val;
  return 0;
}
