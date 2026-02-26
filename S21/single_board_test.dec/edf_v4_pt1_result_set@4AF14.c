int __cdecl edf_v4_pt1_result_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 95) = val;
  return 0;
}
