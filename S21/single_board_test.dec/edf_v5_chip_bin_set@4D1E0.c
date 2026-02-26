int __cdecl edf_v5_chip_bin_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 37) = val;
  return 0;
}
