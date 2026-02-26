int __cdecl edf_v5_pcb_temp_out_get(edf_ctx_p ctx)
{
  return *((char *)ctx->priv + 105);
}
