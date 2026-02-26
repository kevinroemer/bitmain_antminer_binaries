int __cdecl edf_v6_pcb_temp_in_set(edf_ctx_p ctx, int8_t val)
{
  *((_BYTE *)ctx->priv + 104) = val;
  return 0;
}
