int __cdecl edf_v4_test_version_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 106) = val;
  return 0;
}
