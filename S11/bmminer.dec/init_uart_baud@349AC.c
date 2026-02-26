int init_uart_baud()
{
  FILE *v0; // r0
  FILE *v1; // r4

  if ( (unsigned int)log_level <= 3 )
  {
    return set_baud(1);
  }

  v0 = fopen(log_file, "a+");
  v1 = v0;
  if ( v0 )
  {
    fprintf(v0, "%s:%d:%s: set baud=%d\n", "driver-btm-c5.c", 9624, "init_uart_baud", 1);
  }

  fclose(v1);
  return set_baud(1);
}
