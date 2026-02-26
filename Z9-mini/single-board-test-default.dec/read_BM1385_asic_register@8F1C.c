int __fastcall read_BM1385_asic_register(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, char a4)
{
  unsigned __int8 v6; // [sp+1Ch] [bp+14h] BYREF
  unsigned __int8 v7; // [sp+1Dh] [bp+15h]
  unsigned __int8 v8; // [sp+1Eh] [bp+16h]
  unsigned __int8 v9; // [sp+1Fh] [bp+17h]

  v9 = 0;
  v6 = 4;
  v7 = a2;
  v8 = a3;
  if ( a4 )
  {
    v6 |= 128u;
  }

  v9 = CRC5(&v6, 27);
  printf("%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n", "read_BM1385_asic_register", v6, v7, v8, v9);
  return uart_send(a1, &v6, 4);
}
