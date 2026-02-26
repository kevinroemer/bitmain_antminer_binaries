bool __cdecl check_pt2_success(eeprom_data_format_t *efd)
{
  return efd->pt2_result_get(efd) == 1;
}
