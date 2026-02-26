int __cdecl edf_v5_pcb_temp_out_set(edf_ctx_p ctx, int8_t val)
{
  *((_BYTE *)ctx->priv + 105) = val;
  return 0;
}
