int __fastcall dsPIC33EP16GS202_enable_pic_dc_dc(unsigned __int8 a1, unsigned __int8 a2)
{
  _BYTE v6[4]; // [sp+14h] [bp+Ch] BYREF
  unsigned __int8 v7; // [sp+18h] [bp+10h] BYREF
  unsigned __int8 v8; // [sp+19h] [bp+11h]
  int v9; // [sp+1Ch] [bp+14h]

  v9 = 0;
  v6[0] = 21;
  v6[1] = a2;
  while ( 1 )
  {
    ++v9;
    send_pic_cmd(a1, (int)v6, 2u, (int)&v7, 2u);
    if ( v7 == 21 && v8 == 1 )
    {
      printf("set chain[%d] dc power to [%d] ok!\n", a1, a2);
      return 0;
    }

    if ( v9 > 2 )
    {
      break;
    }

    sleep(1u);
  }

  printf("ERROR! failed on chain[%d] after %d times try!\n", a1, v9);
  printf("DEBUG! 0x%08x, 0x%08x\n", v7, v8);
  return -1;
}
