int __cdecl edf_v5_bom_version_get(edf_ctx_p ctx)
{
  return *((unsigned __int16 *)ctx->priv + 25);
}
