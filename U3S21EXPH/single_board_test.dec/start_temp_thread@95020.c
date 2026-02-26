int start_temp_thread()
{
  char tmp42[256]; // [sp+4h] [bp+4h] BYREF
  int ret; // [sp+104h] [bp+104h]

  g_rt.read_temp = 1;
  ret = sub_4B2C8(&g_temp_handle, nullptr, (void *(*)(void *))pt_read_temp, &g_rt);
  if ( ret )
  {
    strcpy(tmp42, "create read temp thread failed");
    sub_4B504(tmp42);
    return ret;
  }
  else
  {
    while ( !g_rt.tempval[0] )
    {
      strcpy(tmp42, "can not read senor temp");
      sub_4B504(tmp42);
      sub_4B4C8(1u);
    }

    strcpy(tmp42, "read sensor temp ok");
    sub_4B504(tmp42);
    return 0;
  }
}
