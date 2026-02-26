int __fastcall get_hash_board_id_number(char a1, _BYTE *a2)
{
  return AT24C02_read_bytes_part_7(128, a2, a1, 12);
}
