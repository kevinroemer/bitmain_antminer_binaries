int __fastcall asic_baud_to_fpga_baud(unsigned __int8 a1)
{
  int v1; // r3

  switch ( a1 )
  {
    case 0u:
      v1 = 1;
      break;

    case 1u:
      v1 = 3;
      break;

    case 2u:
      v1 = 5;
      break;

    case 6u:
      v1 = 13;
      break;

    case 26u:
      v1 = 53;
      break;

    default:
      printf("%s: Don't support ASIC baud = %d, error!!!\n", "asic_baud_to_fpga_baud", a1);
      v1 = 53;
      break;
  }

  return v1;
}
