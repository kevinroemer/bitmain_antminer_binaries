int __cdecl edf_v4_voltage_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 49) = val;
  return 0;
}
