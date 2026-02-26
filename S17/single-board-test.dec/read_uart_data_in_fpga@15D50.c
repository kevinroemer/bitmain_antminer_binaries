unsigned int __fastcall read_uart_data_in_fpga(unsigned __int8 which_uart, unsigned __int8 *buf, unsigned int length)
{
  unsigned int v5; // r5
  unsigned int v6; // r0
  unsigned int v7; // r10
  int v8; // r8
  unsigned __int8 *v9; // r4
  unsigned int axi_fpga; // r0
  unsigned int v11; // r7
  unsigned int result; // r0
  unsigned int v13; // r0
  unsigned __int8 *v14; // r2

  switch ( which_uart )
  {
    case 0u:
      v5 = 133;
      v6 = 132;
      goto LABEL_xD6E;

    case 1u:
      v5 = 135;
      v6 = 134;
      goto LABEL_xD6E;

    case 2u:
      v5 = 137;
      v6 = 136;
      goto LABEL_xD6E;

    case 3u:
      v5 = 139;
      v6 = 138;
      goto LABEL_xD6E;

    case 4u:
      v5 = 141;
      v6 = 140;
      goto LABEL_xD6E;

    case 5u:
      v5 = 143;
      v6 = 142;
      goto LABEL_xD6E;

    case 6u:
      v5 = 145;
      v6 = 144;
      goto LABEL_xD6E;

    case 7u:
      v5 = 147;
      v6 = 146;
      goto LABEL_xD6E;

    case 8u:
      v5 = 149;
      v6 = 148;
      goto LABEL_xD6E;

    case 9u:
      v5 = 151;
      v6 = 150;

LABEL_xD6E:
      write_axi_fpga(v6, length & 0x3FF | 0x80000000);
      v7 = length >> 2;
      if ( length >> 2 )
      {
        v8 = 4 * v7;
        v9 = buf;
        do
        {
          v9 += 4;
          axi_fpga = read_axi_fpga(v5);
          *(v9 - 1) = axi_fpga;
          *(v9 - 4) = HIBYTE(axi_fpga);
          *(v9 - 3) = BYTE2(axi_fpga);
          *(v9 - 2) = BYTE1(axi_fpga);
        }
        while ( v9 != &buf[4 * v7] );
      }
      else
      {
        v8 = 0;
      }

      v11 = length & 3;
      if ( v11 )
      {
        v13 = read_axi_fpga(v5);
        if ( v11 == 2 )
        {
          buf[4 * v7] = HIBYTE(v13);
          buf[v8 + 1] = BYTE2(v13);
          result = v8 + 2;
        }

        else if ( v11 == 3 )
        {
          v14 = &buf[v8];
          buf[4 * v7] = HIBYTE(v13);
          v14[1] = BYTE2(v13);
          v14[2] = BYTE1(v13);
          result = v8 + 3;
        }
        else
        {
          buf[4 * v7] = HIBYTE(v13);
          result = v8 + 1;
        }
      }
      else
      {
        result = v8;
      }

      break;

    default:
      printf("%s: The uart is not supported!!!\n", "read_uart_data_in_fpga");
      result = 0;
      break;
  }

  return result;
}
