int __cdecl init_pic_one_chain(uint8_t chain)
{
  int ret; // [sp+Ch] [bp+Ch]
  int reta; // [sp+Ch] [bp+Ch]
  int retb; // [sp+Ch] [bp+Ch]

  if ( dev->chain_exist[chain] != 1 )
  {
    return 0;
  }

  ret = dsPIC33EP16GS202_reset_pic(chain);
  if ( !ret )
  {
    reta = dsPIC33EP16GS202_jump_to_app_from_loader(chain);
    if ( reta )
    {
      return reta;
    }

    sleep(1u);
    retb = dsPIC33EP16GS202_enable_pic_dc_dc(chain, 0);
    if ( retb )
    {
      return retb;
    }

    return 0;
  }

  return ret;
}
