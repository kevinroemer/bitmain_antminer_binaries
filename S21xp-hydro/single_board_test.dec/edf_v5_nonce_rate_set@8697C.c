int __cdecl edf_v5_nonce_rate_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 51) = val;
  return 0;
}
