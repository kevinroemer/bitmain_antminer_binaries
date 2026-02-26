int32_t __fastcall get_send_address_info(
        uint32_t which_uart,
        uint32_t *bit_shift_num,
        uint32_t *chain_send_fifo_status_addr,
        uint32_t *chain_send_ready_addr,
        uint32_t *chain_send_buffer_addr)
{
  uint32_t v5; // r0
  uint32_t v6; // r6
  uint32_t v7; // r5
  uint32_t v8; // r4
  int32_t result; // r0
  uint32_t v10; // r6
  uint32_t v11; // r5
  uint32_t v12; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  switch ( which_uart )
  {
    case 0u:
      v5 = 24;
      v6 = 65;
      v7 = 69;
      v8 = 70;
      goto LABEL_x5F80;

    case 1u:
      v5 = 16;
      v6 = 65;
      v7 = 71;
      v8 = 72;
      goto LABEL_x5F80;

    case 2u:
      v5 = 8;
      v6 = 65;
      v7 = 73;
      v8 = 74;
      goto LABEL_x5F80;

    case 3u:
      result = 0;
      v10 = 65;
      v11 = 75;
      v12 = 76;
      goto LABEL_x5FBA;

    case 4u:
      v5 = 24;
      v6 = 66;
      v7 = 77;
      v8 = 78;
      goto LABEL_x5F80;

    case 5u:
      v5 = 16;
      v6 = 66;
      v7 = 79;
      v8 = 80;
      goto LABEL_x5F80;

    case 6u:
      v5 = 8;
      v6 = 66;
      v7 = 81;
      v8 = 82;
      goto LABEL_x5F80;

    case 7u:
      result = 0;
      v10 = 66;
      v11 = 83;
      v12 = 84;
      goto LABEL_x5FBA;

    case 8u:
      v5 = 24;
      v6 = 67;
      v7 = 85;
      v8 = 86;
      goto LABEL_x5F80;

    case 9u:
      v5 = 16;
      v6 = 67;
      v7 = 87;
      v8 = 88;
      goto LABEL_x5F80;

    case 10u:
      v5 = 8;
      v6 = 67;
      v7 = 116;
      v8 = 117;
      goto LABEL_x5F80;

    case 11u:
      result = 0;
      v10 = 67;
      v11 = 118;
      v12 = 119;

LABEL_x5FBA:
      *bit_shift_num = 0;
      *chain_send_fifo_status_addr = v10;
      *chain_send_ready_addr = v11;
      *chain_send_buffer_addr = v12;
      return result;

    case 12u:
      v5 = 24;
      v6 = 68;
      v7 = 120;
      v8 = 121;
      goto LABEL_x5F80;

    case 13u:
      v5 = 16;
      v6 = 68;
      v7 = 122;
      v8 = 123;

LABEL_x5F80:
      *bit_shift_num = v5;
      result = 0;
      *chain_send_fifo_status_addr = v6;
      *chain_send_ready_addr = v7;
      *chain_send_buffer_addr = v8;
      break;

    default:
      snprintf(tmp42, 2048u, "%s: The uart %d is not supported!!!\n", "get_send_address_info", which_uart);
      applog(0, tmp42, 0);
      result = -1;
      break;
  }

  return result;
}
