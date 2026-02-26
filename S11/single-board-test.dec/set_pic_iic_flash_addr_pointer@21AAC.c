unsigned int __fastcall set_pic_iic_flash_addr_pointer(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  unsigned int result; // r0
  int v4; // r0
  unsigned int v5; // r0
  unsigned __int8 v9; // [sp+26h] [bp+Eh] BYREF
  unsigned __int8 v10; // [sp+27h] [bp+Fh] BYREF
  FILE *stream; // [sp+28h] [bp+10h]
  int v12; // [sp+2Ch] [bp+14h]

  v12 = 0;
  while ( 1 )
  {
    send_pic_command(a1);
    pthread_mutex_lock(&iic_mutex);
    write_pic_iic(0, 0, 0, a1, 1u);
    write_pic_iic(0, 0, 0, a1, a2);
    write_pic_iic(0, 0, 0, a1, a3);
    pthread_mutex_unlock(&iic_mutex);
    sleep(1u);
    result = get_pic_iic_flash_addr_pointer(a1, &v10, &v9);
    if ( a2 == v10 && a3 == v9 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: Error of set PIC FLASH addr: addr_H=%x(%x) addr_L=%x(%x) on Chain[%d]\n",
          "driver-bitmain.c",
          5052,
          a2,
          v10,
          a3,
          v9,
          a1);
      }

      fclose(stream);
    }

    reset_iic_pic(a1);
    result = sleep(5u);
    if ( ++v12 > 3 )
    {
      if ( dword_FB5E5C )
      {
        v4 = sprintf((char *)search_failed_info, "J%d:5", a1 + 1);
        v5 = saveSearchFailedFlagInfo(v4);
        searchStatus = 2;
        while ( 1 )
        {
          processTEST(v5);
          v5 = sleep(1u);
        }
      }

      return result;
    }
  }

  return result;
}
