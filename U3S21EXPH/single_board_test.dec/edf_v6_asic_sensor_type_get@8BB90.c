int __cdecl edf_v6_asic_sensor_type_get(edf_ctx_p ctx)
{
  return *((unsigned __int8 *)ctx->priv + 52);
}
