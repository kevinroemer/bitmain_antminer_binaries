int __cdecl edf_v5_pic_sensor_addr_get(edf_ctx_p ctx)
{
  return *((unsigned __int8 *)ctx->priv + 58);
}
