uint8_t __fastcall hal_get_fan_id_pcb(bitmain_fan_id_e id)
{
  return *((_BYTE *)&chains[20].plug + id);
}
