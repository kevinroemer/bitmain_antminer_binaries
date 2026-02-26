void set_led()
{
  STATUS_CODE error_type; // r0
  char cmd[100]; // [sp+0h] [bp-6Ch] BYREF
  STATUS_CODE stopcode; // [sp+64h] [bp-8h]

  memset(cmd, 0, sizeof(cmd));
  blink_15352 = !blink_15352;
  error_type = get_error_type();
  stopcode = error_type;
  if ( error_type == STATUS_OK )
  {
    sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio941/value");
    system(cmd);
    sprintf(cmd, "echo %d > %s", blink_15352, "/sys/class/gpio/gpio942/value");
    system(cmd);
  }

  else if ( error_type )
  {
    if ( (unsigned int)error_type <= ERROR_UNKOWN_STATUS )
    {
      sprintf(cmd, "echo %d > %s", 0, "/sys/class/gpio/gpio942/value");
      system(cmd);
      sprintf(cmd, "echo %d > %s", blink_15352, "/sys/class/gpio/gpio941/value");
      system(cmd);
    }
  }
}
