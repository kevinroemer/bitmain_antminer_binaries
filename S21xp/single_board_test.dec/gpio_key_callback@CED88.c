void __fastcall gpio_key_callback(uint32_t port, uint8_t val)
{
  int v3; // r6
  uint8_t v4; // r1
  uint32_t v5; // r5
  pthread_t *v6; // r4
  void (__fastcall *v7)(uint32_t, int); // r3
  pthread_t v8; // t1
  int v9; // r1

  v3 = val;
  v5 = convert_port_to_ui_type(port);
  if ( v5 == 259 )
  {
    gpio_key_callback_0(port, v4);
  }
  else
  {
    v6 = (pthread_t *)ui_callback;
    do
    {
      v8 = *v6++;
      v7 = (void (__fastcall *)(uint32_t, int))v8;
      v9 = v3;
      if ( v3 )
      {
        v9 = 1;
      }

      if ( v7 )
      {
        v7(v5, v9);
      }
    }
    while ( v6 != &ui_thread );
  }
}
