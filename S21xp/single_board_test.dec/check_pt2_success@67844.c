bool __cdecl check_pt2_success(eeprom_v1 *efd)
{
  return efd->data.format_v1.pt2.pt2_result == 1;
}
