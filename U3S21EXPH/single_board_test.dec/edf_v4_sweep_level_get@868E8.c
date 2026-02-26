int __cdecl edf_v4_sweep_level_get(edf_ctx_p ctx, uint8_t *array, size_t *len)
{
  size_t v3; // r3
  size_t tmp; // [sp+14h] [bp+14h]

  v3 = *len;
  if ( *len >= 128 )
  {
    v3 = 128;
  }

  tmp = v3;
  sub_4B2D8(array, (char *)ctx->priv + 119, v3);
  *len = tmp;
  return 0;
}
