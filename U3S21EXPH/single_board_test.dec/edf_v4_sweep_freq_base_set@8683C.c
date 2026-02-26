int __cdecl edf_v4_sweep_freq_base_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 58) = val;
  return 0;
}
