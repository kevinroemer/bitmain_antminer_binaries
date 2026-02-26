void malloc_register_buf()
{
  reg_value_buf = (reg_buf *)calloc(4104u, 1u);
  if ( !reg_value_buf )
  {
    j_printf("%s: malloc reg_value_buf failed\n", "malloc_register_buf");
  }
}
