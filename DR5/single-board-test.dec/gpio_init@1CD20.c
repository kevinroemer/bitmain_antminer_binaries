int gpio_init()
{
  if ( gpio_inited )
  {
    printf("%s:%d", "gpio_init", 78);
    puts("gpio re init");
  }
  else
  {
    pthread_mutex_init(&gpio_ctrl_map, nullptr);
    dword_235DC8 = new_c_map(gpio_compare_e, 0, 0);
    pthread_mutex_init(&api_mutex, nullptr);
    gpio_thread = 1;
    pthread_create((pthread_t *)&thread, nullptr, (void *(*)(void *))gpio_thread_function, nullptr);
    gpio_inited = 1;
  }

  return 0;
}
