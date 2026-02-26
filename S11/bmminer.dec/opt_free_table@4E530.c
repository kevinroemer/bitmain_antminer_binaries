void opt_free_table()
{
  free((void *)opt_table);
  opt_table = 0;
}
