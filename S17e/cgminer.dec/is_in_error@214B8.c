int is_in_error()
{
  return fatal_error_counter > 0 && (unsigned int)status_value > STATUS_OK;
}
