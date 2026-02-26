int __cdecl edf_v6_pcb_temp_in_get(edf_ctx_p ctx)
{
  return *((char *)ctx->priv + 104);
}
