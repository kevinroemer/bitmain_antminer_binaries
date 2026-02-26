int __cdecl edf_v4_voltage_get(edf_ctx_p ctx)
{
  return *((unsigned __int16 *)ctx->priv + 49);
}
