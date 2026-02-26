int __cdecl edf_v4_pcb_version_set(edf_ctx_p ctx, uint16_t val)
{
  *((_WORD *)ctx->priv + 24) = val;
  return 0;
}
