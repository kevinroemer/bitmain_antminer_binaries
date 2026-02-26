int __fastcall getChainPICMagicNumber(int a1)
{
  return *((unsigned __int8 *)&chain_pic_buf + 128 * a1);
}
