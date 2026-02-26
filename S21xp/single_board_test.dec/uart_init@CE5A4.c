int32_t uart_init()
{
  int32_t result; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  result = 0;
  if ( !platform_inited )
  {
    strcpy(tmp42, "please init platform first!!\n");
    applog(0, tmp42, 0);
    return -1;
  }

  return result;
}
