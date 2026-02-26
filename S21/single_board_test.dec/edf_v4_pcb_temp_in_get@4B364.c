int __cdecl edf_v4_pcb_temp_in_get(edf_ctx_p ctx)
{
  return *((char *)ctx->priv + 104);
}
