void __fastcall AT24C02_save_offset_value(
        unsigned __int8 which_iic,
        unsigned __int8 which_chain,
        unsigned __int8 *offset_value)
{
  unsigned __int8 v6; // r2
  unsigned __int8 *v7; // r4
  int v8; // r2
  int v9; // t1

  printf("\n--- %s\n", "AT24C02_save_offset_value");
  v6 = which_iic;
  v7 = offset_value;
  AT24C02_write_bytes(152u, offset_value, v6, which_chain, 8u);
  do
  {
    v8 = v7 - offset_value;
    v9 = *v7++;
    printf("%s: offset_value[%d] = %d\n", "AT24C02_save_offset_value", v8, v9);
  }
  while ( v7 != offset_value + 8 );
}
