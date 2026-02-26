int __cdecl edf_v5_nonce_rate_get(edf_ctx_p ctx)
{
  return *((unsigned __int16 *)ctx->priv + 51);
}
