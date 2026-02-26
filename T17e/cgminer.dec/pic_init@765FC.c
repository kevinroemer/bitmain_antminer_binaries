int __cdecl pic_init(uint8_t chain)
{
  if ( pic_reset(chain) )
  {
    return jump_to_app_from_loader(chain);
  }
  else
  {
    return 0;
  }
}
