int __cdecl edf_v5_pt2_count_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 109) = val;
  return 0;
}
