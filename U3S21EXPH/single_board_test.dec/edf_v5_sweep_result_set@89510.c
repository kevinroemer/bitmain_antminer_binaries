int __cdecl edf_v5_sweep_result_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 247) = val;
  return 0;
}
