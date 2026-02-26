int __cdecl edf_v4_enc_key_version_set(edf_ctx_p ctx, uint8_t val)
{
  *((_BYTE *)ctx->priv + 1) &= 240u;
  *((_BYTE *)ctx->priv + 1) |= val & 0xF;
  return 0;
}
