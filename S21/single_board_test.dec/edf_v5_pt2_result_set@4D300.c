int __cdecl edf_v5_pt2_result_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 108) = val;
  return 0;
}
