int __cdecl edf_v6_enc_algorithm_get(edf_ctx_p ctx)
{
  return (*((unsigned __int8 *)ctx->priv + 1) >> 4) & 0xF;
}
