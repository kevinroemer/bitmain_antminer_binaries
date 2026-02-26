int __cdecl edf_v6_sensor_offset_get(edf_ctx_p ctx, uint8_t *array, size_t *len)
{
  size_t v3; // r3
  size_t tmp; // [sp+14h] [bp+14h]

  v3 = *len;
  if ( *len >= 6 )
  {
    v3 = 6;
  }

  tmp = v3;
  sub_4B2D8(array, (char *)ctx->priv + 53, v3);
  *len = tmp;
  return 0;
}
