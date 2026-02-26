int __cdecl edf_v4_pic_sensor_addr_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 58) = val;
  return 0;
}
