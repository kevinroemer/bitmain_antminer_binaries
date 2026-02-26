void __fastcall remove_port_form_gpio_map(uint32_t port, clib_map *map)
{
  uint32_t porta; // [sp+4h] [bp-4h] BYREF

  porta = port;
  if ( map )
  {
    if ( exists_c_map(map, &porta) == 1 )
    {
      remove_c_map(map, &porta);
    }
  }
}
