int __cdecl eeprom_v1_init(eeprom_v1 *eeprom, uint8_t board_id, uint32_t nonce)
{
  uint8_t i_0; // [sp+16h] [bp+16h]
  uint8_t i; // [sp+17h] [bp+17h]

  memset(eeprom, 0, sizeof(eeprom_v1));
  memcpy(eeprom->private.key_raw, key_raw_fixed, sizeof(eeprom->private.key_raw));
  memcpy(eeprom->private.iv_raw, iv_raw_fixed, sizeof(eeprom->private.iv_raw));
  eeprom->private.board_id = board_id;
  eeprom->private.nonce = nonce;
  for ( i = 0; i <= 7u; ++i )
  {
    *(_DWORD *)&eeprom->private.key_raw[4 * i] ^= eeprom->private.nonce;
  }

  for ( i_0 = 0; i_0 <= 3u; ++i_0 )
  {
    *(_DWORD *)&eeprom->private.iv_raw[4 * i_0] ^= eeprom->private.nonce;
  }

  eeprom->is_version_available = (bool (*)(eeprom_v1_t *))eeprom_v1_is_version_available;
  eeprom->is_board_name_available = (bool (*)(eeprom_v1_t *))eeprom_v1_is_board_name_available;
  eeprom->is_pt1_available = (bool (*)(eeprom_v1_t *))eeprom_v1_is_pt1_available;
  eeprom->is_pt2_available = (bool (*)(eeprom_v1_t *))eeprom_v1_is_pt2_available;
  eeprom->is_sweep_available = (bool (*)(eeprom_v1_t *))eeprom_v1_is_sweep_available;
  eeprom->version_store = (int (*)(eeprom_v1_t *))eeprom_v1_version_store;
  eeprom->board_name_store = (int (*)(eeprom_v1_t *))eeprom_v1_board_name_store;
  eeprom->pt1_store = (int (*)(eeprom_v1_t *))eeprom_v1_pt1_store;
  eeprom->pt2_store = (int (*)(eeprom_v1_t *))eeprom_v1_pt2_store;
  eeprom->sweep_store = (int (*)(eeprom_v1_t *))eeprom_v1_sweep_store;
  eeprom->version_retrieve = (int (*)(eeprom_v1_t *))eeprom_v1_version_retrieve;
  eeprom->board_name_retrieve = (int (*)(eeprom_v1_t *))eeprom_v1_board_name_retrieve;
  eeprom->pt1_retrieve = (int (*)(eeprom_v1_t *))eeprom_v1_pt1_retrieve;
  eeprom->pt2_retrieve = (int (*)(eeprom_v1_t *))eeprom_v1_pt2_retrieve;
  eeprom->sweep_retrieve = (int (*)(eeprom_v1_t *))eeprom_v1_sweep_retrieve;
  eeprom->set_sweep_freq = (void (*)(eeprom_v1_t *, uint16_t *, uint8_t))eeprom_v1_set_sweep_freq;
  eeprom->get_sweep_freq = (void (*)(eeprom_v1_t *, uint16_t *, uint16_t *, uint16_t *, uint8_t))eeprom_v1_get_sweep_freq;
  return 0;
}
