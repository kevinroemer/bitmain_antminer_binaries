void *malloc_register_buf()
{
  reg_value_buf = (int)malloc(4104u);
  if ( reg_value_buf )
  {
    return memset((void *)reg_value_buf, 0, 4104u);
  }
  else
  {
    return (void *)printf("%s: malloc reg_value_buf failed\n", "malloc_register_buf");
  }
}
