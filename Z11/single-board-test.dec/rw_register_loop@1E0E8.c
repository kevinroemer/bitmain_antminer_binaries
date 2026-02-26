void __noreturn rw_register_loop()
{
  while ( 1 )
  {
    write_register(88, 0);
    sleep(1u);
    read_register(0, 1, 0, 88);
    sleep(3u);
    write_register(88, 3);
    sleep(1u);
    read_register(0, 1, 0, 88);
    sleep(3u);
  }
}
