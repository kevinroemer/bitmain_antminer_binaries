uint32_t __cdecl find_ng_asic_id(uint32_t *id_buf, uint32_t num)
{
  uint32_t cnt; // [sp+8h] [bp+8h]
  uint32_t i; // [sp+Ch] [bp+Ch]

  cnt = 0;
  for ( i = 1; Local_Config_Information->Hash_Board.Asic_Num >= i; ++i )
  {
    if ( *((_BYTE *)&gHistory_Result[gPattern_test_counter].every_asic_reg_got_nonce_num[255] + i + 1) != 1 )
    {
      id_buf[cnt++] = i;
      if ( cnt >= num )
      {
        return cnt;
      }
    }
  }

  return cnt;
}
