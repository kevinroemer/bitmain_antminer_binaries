int __fastcall insert_reg_data(int a1)
{
  int v3; // r3
  int v4; // r3

  if ( (unsigned int)dword_81674C > 510 || reg_value_buf[0] > 510u )
  {
    return clear_register_value_buf();
  }

  pthread_mutex_lock(&reg_mutex);
  reg_value_buf[2 * reg_value_buf[0] + 3] = *(_DWORD *)(a1 + 4);
  LOBYTE(reg_value_buf[2 * reg_value_buf[0] + 4]) = *(_BYTE *)(a1 + 3) & 0x1F;
  BYTE1(reg_value_buf[2 * reg_value_buf[0] + 4]) = *(_BYTE *)a1 & 0xF;
  if ( reg_value_buf[0] >= 510u )
  {
    v3 = 0;
  }
  else
  {
    v3 = reg_value_buf[0];
  }

  if ( reg_value_buf[0] < 510u )
  {
    ++v3;
  }

  reg_value_buf[0] = v3;
  if ( (unsigned int)dword_81674C > 510 )
  {
    v4 = 511;
  }
  else
  {
    v4 = dword_81674C;
  }

  if ( (unsigned int)dword_81674C <= 510 )
  {
    ++v4;
  }

  dword_81674C = v4;
  return j_pthread_mutex_unlock(&reg_mutex);
}
