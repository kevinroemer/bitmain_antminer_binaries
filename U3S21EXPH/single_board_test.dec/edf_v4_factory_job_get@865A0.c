int __cdecl edf_v4_factory_job_get(edf_ctx_p ctx, char *array, size_t *len)
{
  size_t v3; // r3
  size_t tmp; // [sp+14h] [bp+14h]

  v3 = *len;
  if ( *len >= 24 )
  {
    v3 = 24;
  }

  tmp = v3;
  sub_4B2D8(array, (char *)ctx->priv + 71, v3);
  *len = tmp;
  return 0;
}
