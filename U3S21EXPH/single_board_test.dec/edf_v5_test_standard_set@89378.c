int __cdecl edf_v5_test_standard_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 107) = val;
  return 0;
}
