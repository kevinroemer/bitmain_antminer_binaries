int __cdecl edf_v5_asic_sensor_type_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 52) = val;
  return 0;
}
