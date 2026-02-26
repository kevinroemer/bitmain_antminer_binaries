int __cdecl edf_v5_enc_key_version_get(edf_ctx_p ctx)
{
  return *((_BYTE *)ctx->priv + 1) & 0xF;
}
