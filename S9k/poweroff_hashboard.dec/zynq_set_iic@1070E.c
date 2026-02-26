int __fastcall zynq_set_iic(
        unsigned __int8 a1,
        unsigned __int8 a2,
        char a3,
        char a4,
        unsigned __int8 a5,
        unsigned __int8 a6)
{
  int v7; // [sp+Ch] [bp+Ch]

  v7 = 0;
  if ( a3 )
  {
    v7 = 33554432;
  }

  if ( a4 )
  {
    v7 |= (a5 << 8) | 0x1000000;
  }

  return set_iic(a6 | (a1 << 16) & 0x70000 | (a1 >> 3 << 20) & 0xF00000 | (a2 << 26) & 0xC000000 | v7);
}
