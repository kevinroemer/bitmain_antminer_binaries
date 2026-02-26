int __fastcall BM1725_chain_inactive(unsigned __int8 a1)
{
  _BYTE v3[4]; // [sp+8h] [bp+8h] BYREF
  char v4; // [sp+Ch] [bp+Ch]

  v4 = 0;
  printf("\n--- %s\n", "BM1725_chain_inactive");
  v3[0] = 83;
  v3[1] = 5;
  v3[2] = 0;
  v3[3] = 0;
  v4 = CRC5(v3, 32);
  dcr_uart_send(a1, v3, 5);
  return usleep(5000u);
}
