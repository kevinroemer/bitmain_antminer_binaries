int __cdecl edf_v4_frequency_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 50) = val;
  return 0;
}
