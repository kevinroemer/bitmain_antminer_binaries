eeprom_data_format_t *__cdecl edf_create_ctx(int version)
{
  eeprom_data_format_t *ctx; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i < 2; ++i )
  {
    ctx = submodule_init[i]();
    if ( ctx->version_get(ctx) == version )
    {
      return ctx;
    }

    ctx->destroy(ctx);
  }

  return nullptr;
}
