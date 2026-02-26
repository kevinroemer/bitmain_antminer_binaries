// Alternative name is 'open_pic.part.0'
int32_t __fastcall open_pic_0(uint8_t which_chain)
{
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "%s: Bad pic param, input chain is %d\n", "open_pic", which_chain);
  applog(0, tmp42, 0);
  return -2147483135;
}
