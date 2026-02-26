int __cdecl edf_v6_enc_algorithm_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 1) &= 15u;
  *((_BYTE *)ctx->priv + 1) |= 16 * val;
  return 0;
}
