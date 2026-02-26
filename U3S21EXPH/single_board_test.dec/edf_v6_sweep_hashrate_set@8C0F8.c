int __cdecl edf_v6_sweep_hashrate_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 57) = val;
  return 0;
}
