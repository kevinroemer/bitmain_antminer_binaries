int __fastcall check_reg_temp(int a1, int a2, int a3, int a4, unsigned __int8 a5, int a6)
{
  int v10; // r7
  int v11; // r6

  pthread_mutex_lock(&temp_mutex);
  if ( a4 )
  {
    v10 = 0;
    while ( 1 )
    {
      ++v10;
      wait_iic_ok(a5, a6);
      read_temp(a1, a2, a3, a4, a5, a6);
      wait_iic_ok(a5, a6);
      cgsleep_ms(1);
      wait_iic_ok(a5, a6);
      read_temp(a1, a2, 0, 0, a5, a6);
      v11 = wait_iic_ok(a5, a6);
      cgsleep_ms(1);
      if ( a2 == BYTE1(v11) || (unsigned __int8)v11 == a3 )
      {
        break;
      }

      if ( v10 != 1 )
      {
LABEL_x27E6:
        pthread_mutex_unlock(&temp_mutex);
        return 0;
      }
    }
  }
  else
  {
    v10 = 0;
    while ( 1 )
    {
      ++v10;
      wait_iic_ok(a5, a6);
      read_temp(a1, a2, a3, 0, a5, a6);
      cgsleep_ms(1);
      v11 = wait_iic_ok(a5, a6);
      cgsleep_ms(1);
      if ( a2 == BYTE1(v11) && (v11 & 0x7F) != 127 )
      {
        break;
      }

      if ( v10 != 1 )
      {
        goto LABEL_x27E6;
      }
    }
  }

  pthread_mutex_unlock(&temp_mutex);
  if ( v10 == 2 )
  {
    return 0;
  }
  else
  {
    return v11;
  }
}
