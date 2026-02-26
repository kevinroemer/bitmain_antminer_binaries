uint32_t __fastcall read_uart_data_in_fpga(uint32_t which_uart, uint8_t *buf, uint32_t length)
{
  uint32_t v6; // r5
  uint32_t v7; // r0
  uint32_t v8; // r10
  int v9; // r8
  uint8_t *v10; // r4
  unsigned int v11; // r3
  uint32_t v12; // r7
  uint32_t result; // r0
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
      v6 = 97;
      v7 = 96;
      goto LABEL_x468;

    case 1u:
      v6 = 99;
      v7 = 98;
      goto LABEL_x468;

    case 2u:
      v6 = 101;
      v7 = 100;
      goto LABEL_x468;

    case 3u:
      v6 = 103;
      v7 = 102;
      goto LABEL_x468;

    case 4u:
      v6 = 105;
      v7 = 104;
      goto LABEL_x468;

    case 5u:
      v6 = 107;
      v7 = 106;
      goto LABEL_x468;

    case 6u:
      v6 = 109;
      v7 = 108;
      goto LABEL_x468;

    case 7u:
      v6 = 111;
      v7 = 110;
      goto LABEL_x468;

    case 8u:
      v6 = 113;
      v7 = 112;
      goto LABEL_x468;

    case 9u:
      v6 = 115;
      v7 = 114;
      goto LABEL_x468;

    case 10u:
      v6 = 125;
      v7 = 124;
      goto LABEL_x468;

    case 11u:
      v6 = 127;
      v7 = 126;
      goto LABEL_x468;

    case 12u:
      v6 = 129;
      v7 = 128;
      goto LABEL_x468;

    case 13u:
      v6 = 131;
      v7 = 130;

LABEL_x468:
      fpga_write(v7, length & 0x3FF | 0x80000000);
      v8 = length >> 2;
      if ( length >> 2 )
      {
        v9 = 4 * v8;
        v10 = buf;
        do
        {
          fpga_read(v6, &ret_data);
          v11 = ret_data;
          v10 += 4;
          *(v10 - 1) = ret_data;
          *(v10 - 4) = HIBYTE(v11);
          *(v10 - 3) = BYTE2(v11);
          *(v10 - 2) = BYTE1(v11);
        }
        while ( v10 != &buf[4 * v8] );
      }
      else
      {
        v9 = 0;
      }

      v12 = length & 3;
      if ( v12 )
      {
        fpga_read(v6, &ret_data);
        if ( v12 == 2 )
        {
          v17 = HIWORD(ret_data);
          buf[4 * v8] = HIBYTE(ret_data);
          buf[v9 + 1] = v17;
          result = v9 + 2;
        }

        else if ( v12 == 3 )
        {
          v14 = &buf[v9];
          v15 = HIWORD(ret_data);
          v16 = ret_data >> 8;
          buf[4 * v8] = HIBYTE(ret_data);
          v14[1] = v15;
          v14[2] = v16;
          result = v9 + 3;
        }
        else
        {
          buf[4 * v8] = HIBYTE(ret_data);
          result = v9 + 1;
        }
      }
      else
      {
        result = v9;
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
