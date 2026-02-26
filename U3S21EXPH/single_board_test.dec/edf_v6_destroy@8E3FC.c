void __cdecl edf_v6_destroy(eeprom_data_format_t *ctx)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( ctx && ctx->priv )
  {
    free(ctx->priv);
    free(ctx);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: edf_v6_destroy: input arg wrong\n");
    strcpy(tmp1, "edf_v6_destroy: input arg wrong");
    log_to_file(tmp1, time_stamp);
  }
}
