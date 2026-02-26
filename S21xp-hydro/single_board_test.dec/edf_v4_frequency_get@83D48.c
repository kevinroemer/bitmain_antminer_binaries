int __cdecl edf_v4_frequency_get(edf_ctx_p ctx)
{
  return *((unsigned __int16 *)ctx->priv + 50);
}
