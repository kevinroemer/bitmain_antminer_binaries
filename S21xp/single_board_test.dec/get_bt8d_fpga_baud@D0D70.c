int __fastcall get_bt8d_fpga_baud(int fpgadiv)
{
  switch ( fpgadiv )
  {
    case 0:
      return 3000000;

    case 1:
      return 1500000;

    case 3:
      return 6000000;

    case 4:
      return 12000000;

    case 5:
      return (int)&gHistory_Result[42].asic_core_nonce_num[103][784];
  }

  return 115200;
}
