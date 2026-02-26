uint32_t __fastcall read_uart_data_in_fpga(uint32_t which_uart, uint8_t *buf, uint32_t length)
{
  uint32_t result; // r0
  uint32_t v7; // r5
  uint32_t v8; // r0
  uint32_t v9; // r10
  int v10; // r8
  uint8_t *v11; // r4
  unsigned int v12; // r3
  uint32_t v13; // r7
  uint8_t *v14; // r2
  unsigned int v15; // r1
  unsigned int v16; // r3
  unsigned int v17; // r3
  unsigned int ret_data; // [sp+Ch] [bp-804h] BYREF
  char tmp42[2048]; // [sp+10h] [bp-800h] BYREF

  ret_data = 0;
  switch ( which_uart )
  {
    case 0u:
      v7 = 97;
      v8 = 96;
      goto LABEL_x2D8;

    case 1u:
      v7 = 99;
      v8 = 98;
      goto LABEL_x2D8;

    case 2u:
      v7 = 101;
      v8 = 100;
      goto LABEL_x2D8;

    case 3u:
      v7 = 103;
      v8 = 102;
      goto LABEL_x2D8;

    case 4u:
      v7 = 105;
      v8 = 104;
      goto LABEL_x2D8;

    case 5u:
      v7 = 107;
      v8 = 106;
      goto LABEL_x2D8;

    case 6u:
      v7 = 109;
      v8 = 108;
      goto LABEL_x2D8;

    case 7u:
      v7 = 111;
      v8 = 110;
      goto LABEL_x2D8;

    case 8u:
      v7 = 113;
      v8 = 112;
      goto LABEL_x2D8;

    case 9u:
      v7 = 115;
      v8 = 114;
      goto LABEL_x2D8;

    case 10u:
      v7 = 125;
      v8 = 124;
      goto LABEL_x2D8;

    case 11u:
      v7 = 127;
      v8 = 126;
      goto LABEL_x2D8;

    case 12u:
      v7 = 129;
      v8 = 128;
      goto LABEL_x2D8;

    case 13u:
      v7 = 131;
      v8 = 130;

LABEL_x2D8:
      fpga_write(v8, length & 0x3FF | 0x80000000);
      v9 = length >> 2;
      if ( length >> 2 )
      {
        v10 = 4 * v9;
        v11 = buf;
        do
        {
          fpga_read(v7, &ret_data);
          v12 = ret_data;
          v11 += 4;
          *(v11 - 1) = ret_data;
          *(v11 - 4) = HIBYTE(v12);
          *(v11 - 3) = BYTE2(v12);
          *(v11 - 2) = BYTE1(v12);
        }
        while ( &buf[4 * v9] != v11 );
      }
      else
      {
        v10 = 0;
      }

      v13 = length & 3;
      if ( v13 )
      {
        fpga_read(v7, &ret_data);
        if ( v13 == 2 )
        {
          v17 = HIWORD(ret_data);
          buf[4 * v9] = HIBYTE(ret_data);
          buf[v10 + 1] = v17;
          result = v10 + 2;
        }

        else if ( v13 == 3 )
        {
          v14 = &buf[v10];
          v15 = HIWORD(ret_data);
          v16 = ret_data >> 8;
          buf[4 * v9] = HIBYTE(ret_data);
          v14[1] = v15;
          v14[2] = v16;
          result = v10 + 3;
        }
        else
        {
          buf[4 * v9] = HIBYTE(ret_data);
          result = v10 + 1;
        }
      }
      else
      {
        result = v10;
      }

      break;

    default:
      snprintf(tmp42, 2048u, "%s: The uart%d is not supported!!!\n", "get_read_address_info", which_uart);
      applog(0, tmp42, 0);
      snprintf(tmp42, 2048u, "get_read_address_info error, chain_id = %d\n", which_uart);
      applog(0, tmp42, 0);
      result = 0;
      break;
  }

  return result;
}
