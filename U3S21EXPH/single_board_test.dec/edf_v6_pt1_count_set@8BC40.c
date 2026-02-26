int __cdecl edf_v6_pt1_count_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 96) = val;
  return 0;
}
