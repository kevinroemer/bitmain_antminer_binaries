int __cdecl edf_v5_chip_tech_set(edf_ctx_p ctx, char *array, size_t *len)
{
  size_t v3; // r3
  size_t tmp; // [sp+14h] [bp+14h]

  v3 = *len;
  if ( *len >= 3 )
  {
    v3 = 3;
  }

  tmp = v3;
  sub_4B2D8((char *)ctx->priv + 59, array, v3);
  *len = tmp;
  return 0;
}
