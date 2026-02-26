void print_find_asic_result()
{
  uint32_t i; // [sp+4h] [bp+4h]

  for ( i = 1; Local_Config_Information->Hash_Board.Asic_Num >= i; ++i )
  {
    *((_BYTE *)&gHistory_Result[gPattern_test_counter].every_asic_reg_got_nonce_num[255] + i + 1);
    sub_4B38C("[%02d] %s   ");
    if ( (i & 7) == 0 )
    {
      putchar(10);
    }
  }

  putchar(10);
}
