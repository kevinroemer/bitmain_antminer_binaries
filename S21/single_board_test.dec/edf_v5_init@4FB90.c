eeprom_data_format_t *edf_v5_init()
{
  edf_v5_priv *priv; // [sp+0h] [bp+0h]
  eeprom_data_format_t *ctx; // [sp+4h] [bp+4h]

  ctx = (eeprom_data_format_t *)malloc(296u);
  if ( !ctx )
  {
    return nullptr;
  }

  priv = (edf_v5_priv *)malloc(250u);
  memset(priv, 0, sizeof(edf_v5_priv));
  priv->board_info_version = 5;
  priv->algorithm_and_key_version = 17;
  memcpy(ctx, &edf_v5_ops, sizeof(eeprom_data_format_t));
  ctx->priv = priv;
  return ctx;
}
