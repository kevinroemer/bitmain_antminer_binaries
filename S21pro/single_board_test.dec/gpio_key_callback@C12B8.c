void __fastcall gpio_key_callback(uint32_t port, uint8_t val)
{
  int v3; // r6
  uint32_t v4; // r0
  uint8_t v5; // r1
  pthread_t *v6; // r4
  uint32_t v7; // r5
  void (__fastcall *v8)(uint32_t, int); // r3
  pthread_t v9; // t1
  int v10; // r1

  v3 = val;
  v4 = convert_port_to_ui_type(port);
  if ( v4 == 259 )
  {
    gpio_key_callback_0(port, v5);
  }
  else
  {
    v6 = (pthread_t *)ui_callback;
    v7 = v4;
    do
    {
      v9 = *v6++;
      v8 = (void (__fastcall *)(uint32_t, int))v9;
      v10 = v3;
      if ( v3 )
      {
        v10 = 1;
      }

      if ( v8 )
      {
        v8(v7, v10);
      }
    }
    while ( v6 != &ui_thread );
  }
}
