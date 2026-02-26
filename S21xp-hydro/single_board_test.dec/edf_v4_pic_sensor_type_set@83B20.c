int __cdecl edf_v4_pic_sensor_type_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 57) = val;
  return 0;
}
