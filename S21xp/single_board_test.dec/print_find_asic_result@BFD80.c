void print_find_asic_result()
{
  const char *v0; // r3
  uint32_t i; // [sp+4h] [bp+4h]

  for ( i = 1; i <= Local_Config_Information->Hash_Board.Asic_Num; ++i )
  {
    if ( *((_BYTE *)&gHistory_Result[gPattern_test_counter].every_asic_reg_got_nonce_num[255] + i + 1) )
    {
      v0 = "O";
    }
    else
    {
      v0 = "X";
    }

    printf("[%02d] %s   ", i, v0);
    if ( !(i % Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain) )
    {
      putchar(10);
    }
  }

  putchar(10);
}
