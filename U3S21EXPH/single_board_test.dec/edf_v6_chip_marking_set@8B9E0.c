int __cdecl edf_v6_chip_marking_set(edf_ctx_p ctx, char *array, size_t *len)
{
  size_t v3; // r3
  size_t tmp; // [sp+14h] [bp+14h]

  v3 = *len;
  if ( *len >= 14 )
  {
    v3 = 14;
  }

  tmp = v3;
  sub_4B2D8((char *)ctx->priv + 23, array, v3);
  *len = tmp;
  return 0;
}
