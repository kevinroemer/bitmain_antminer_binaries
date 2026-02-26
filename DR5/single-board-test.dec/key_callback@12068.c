const char *__fastcall key_callback(int a1, int a2)
{
  const char *result; // r0
  int v3; // r0
  _DWORD v5[2]; // [sp+8h] [bp+8h]

  result = "reset";
  v5[0] = "reset";
  v5[1] = "ipreport";
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      result = (const char *)printf("%s key up\n", (const char *)v5[a1 - 256]);
      key_pressed = 0;
    }
  }
  else
  {
    result = (const char *)printf("%s key pressed\n", (const char *)v5[a1 - 256]);
    key_pressed = 1;
  }

  if ( a1 == 256 )
  {
    v3 = red_led_off(result);
    return (const char *)green_led_off(v3);
  }

  return result;
}
