int __fastcall check_asic_reg_with_addr(int a1, int a2, unsigned __int8 a3)
{
  int v3; // r5
  int v6; // r6
  unsigned int v7; // r8
  int v9; // r5
  int v10; // [sp+14h] [bp-820h]
  unsigned __int8 v12; // [sp+20h] [bp-814h]
  int v13; // [sp+24h] [bp-810h]
  int v14; // [sp+28h] [bp-80Ch]
  int v15; // [sp+2Ch] [bp-808h]
  char s[2052]; // [sp+30h] [bp-804h] BYREF

  v3 = (unsigned __int8)a2;
  v14 = (unsigned __int8)a2;
  v6 = (unsigned __int8)a1;
  v15 = (unsigned __int8)a1;
  v12 = a3;
  clear_register_value_buf();
  read_asic_register(a3, 0, v3, v6);
  v13 = 5;
  cgsleep_ms(80);
  while ( 1 )
  {
LABEL_x5CA:
    pthread_mutex_lock(&reg_mutex);
    v7 = dword_81674C;
    pthread_mutex_unlock(&reg_mutex);
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: reg_value_num %d", "check_asic_reg_with_addr", v7);
        applog(7, s, 0);
      }
    }

    if ( v7 <= 510 )
    {
      v9 = v7 == 0;
      if ( (unsigned int)dword_816748 > 510 )
      {
        v9 = 1;
      }

      if ( !v9 )
      {
        break;
      }
    }

    clear_register_value_buf();
    read_asic_register(v12, 0, v14, v15);
    cgsleep_ms(80);
    if ( !--v13 )
    {
      clear_register_value_buf();
      return 0;
    }
  }

  v12 = v7;
  pthread_mutex_lock(&reg_mutex);
  while ( 1 )
  {
    ++v9;
    v10 = reg_value_buf[2 * dword_816748 + 3];
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "%s: chip %x reg %x reg_buff %x", "check_asic_reg_with_addr", a2, a1, v10);
        applog(7, s, 0);
      }
    }

    ++dword_816748;
    --dword_81674C;
    if ( (unsigned int)dword_816748 > 510 )
    {
      dword_816748 = 0;
    }

    if ( a1 == 32 )
    {
      break;
    }

    if ( v9 == v7 )
    {
      pthread_mutex_unlock(&reg_mutex);
      goto LABEL_x5CA;
    }
  }

  pthread_mutex_unlock(&reg_mutex);
  clear_register_value_buf();
  if ( (v10 & 0xC0000000) != 0 )
  {
    return 0;
  }
  else
  {
    return v10;
  }
}
