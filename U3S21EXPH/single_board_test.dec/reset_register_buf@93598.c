void reset_register_buf()
{
  char tmp42[256]; // [sp+0h] [bp+0h] BYREF

  if ( reg_value_buf || (reg_value_buf = (reg_buf *)sub_4B468(10236u)) != nullptr )
  {
    memset(reg_value_buf, 0, sizeof(reg_buf));
  }
  else
  {
    strcpy(tmp42, "malloc reg_value_buf failed");
    sub_4B504(tmp42);
  }
}
