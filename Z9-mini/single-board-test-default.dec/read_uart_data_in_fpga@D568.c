int __fastcall read_uart_data_in_fpga(unsigned __int8 a1, int a2, unsigned int a3)
{
  int axi_fpga; // r0
  int v4; // r3
  int v9; // [sp+14h] [bp+14h]
  unsigned int v10; // [sp+18h] [bp+18h]
  int v11; // [sp+18h] [bp+18h]
  int v12; // [sp+20h] [bp+20h]
  unsigned int i; // [sp+24h] [bp+24h]
  int v14; // [sp+28h] [bp+28h]
  int v15; // [sp+2Ch] [bp+2Ch]

  switch ( a1 )
  {
    case 0u:
      v15 = 1100;
      v14 = 1101;
      goto LABEL_x66C;

    case 1u:
      v15 = 1102;
      v14 = 1103;
      goto LABEL_x66C;

    case 2u:
      v15 = 1104;
      v14 = 1105;
      goto LABEL_x66C;

    case 3u:
      v15 = 1106;
      v14 = 1107;
      goto LABEL_x66C;

    case 4u:
      v15 = 1108;
      v14 = 1109;
      goto LABEL_x66C;

    case 5u:
      v15 = 1110;
      v14 = 1111;
      goto LABEL_x66C;

    case 6u:
      v15 = 1112;
      v14 = 1113;
      goto LABEL_x66C;

    case 7u:
      v15 = 1114;
      v14 = 1115;
      goto LABEL_x66C;

    case 8u:
      v15 = 1116;
      v14 = 1117;
      goto LABEL_x66C;

    case 9u:
      v15 = 1118;
      v14 = 1119;

LABEL_x66C:
      write_axi_fpga(v15, a3 & 0x3FF | 0x80000000);
      v10 = a3 >> 2;
      for ( i = 0; i < v10; ++i )
      {
        axi_fpga = read_axi_fpga(v14);
        *(_BYTE *)(a2 + 4 * i) = HIBYTE(axi_fpga);
        *(_BYTE *)(a2 + 4 * i + 1) = BYTE2(axi_fpga);
        *(_BYTE *)(a2 + 4 * i + 2) = BYTE1(axi_fpga);
        *(_BYTE *)(a2 + 4 * i + 3) = axi_fpga;
      }

      v12 = 4 * v10;
      v11 = a3 & 3;
      if ( (a3 & 3) != 0 )
      {
        v9 = read_axi_fpga(v14);
        switch ( v11 )
        {
          case 2:
            *(_BYTE *)(a2 + 4 * i) = HIBYTE(v9);
            *(_BYTE *)(a2 + 4 * i + 1) = BYTE2(v9);
            v12 += 2;
            break;

          case 3:
            *(_BYTE *)(a2 + 4 * i) = HIBYTE(v9);
            *(_BYTE *)(a2 + 4 * i + 1) = BYTE2(v9);
            *(_BYTE *)(a2 + 4 * i + 2) = BYTE1(v9);
            v12 += 3;
            break;

          case 1:
            *(_BYTE *)(a2 + 4 * i) = HIBYTE(v9);
            ++v12;
            break;

          default:
            printf("%s: the uart%d left data is 4*N length, error!!!\n", "read_uart_data_in_fpga", a1);
            break;
        }
      }

      v4 = v12;
      break;

    default:
      printf("%s: The uart%d is not supported!!!\n", "read_uart_data_in_fpga", a3);
      v4 = 0;
      break;
  }

  return v4;
}
