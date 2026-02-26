bool __cdecl check_asic_val(asic_val_t *p_val, double max_val, bool logout)
{
  char v3; // r1
  double v4; // d0
  char time_stamp[48]; // [sp+34h] [bp+14h] BYREF
  char tmp1[256]; // [sp+64h] [bp+44h] BYREF
  int i_0; // [sp+164h] [bp+144h]
  bool read_err; // [sp+16Bh] [bp+14Bh]
  int i; // [sp+16Ch] [bp+14Ch]

  if ( v3 )
  {
    for ( i = 0; Local_Config_Information->Hash_Board.Asic_Num > i; ++i )
    {
      if ( !(i % Local_Config_Information->Hash_Board.Asic_Num_Per_Voltage_Domain) )
      {
        putchar(10);
        strcpy(tmp1_13571, "\n");
        log_to_filex(tmp1_13571, tmp1);
      }

      printf("[%d]:%.2f ", i, p_val->asic_val[i]);
      snprintf(tmp1_13573, 256u, "[%d]:%.2f ", i, p_val->asic_val[i]);
      log_to_filex(tmp1_13573, tmp1);
    }

    putchar(10);
    strcpy(tmp1_13578, "\n");
    log_to_filex(tmp1_13578, tmp1);
  }

  read_err = 0;
  for ( i_0 = 0; Local_Config_Information->Hash_Board.Asic_Num > i_0; ++i_0 )
  {
    if ( p_val->asic_val_readover[i_0] )
    {
      if ( p_val->asic_val[i_0] <= 250.0 )
      {
        ++p_val->read_succ_size;
        if ( p_val->max_asic_val < p_val->asic_val[i_0] )
        {
          p_val->max_asic_val = p_val->asic_val[i_0];
          p_val->idx = i_0;
        }

        if ( p_val->min_asic_val > p_val->asic_val[i_0] )
        {
          p_val->min_asic_val = p_val->asic_val[i_0];
        }

        p_val->avg_asic_val = p_val->avg_asic_val + p_val->asic_val[i_0];
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : asic [%d]:%.2f\n", "check_asic_val", i_0, p_val->asic_val[i_0]);
        snprintf(tmp1, 256u, "asic [%d]:%.2f", i_0, p_val->asic_val[i_0]);
        log_to_file(tmp1, time_stamp);
        read_err = 1;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : asic [%d]:NULL\n", "check_asic_val", i_0);
      snprintf(tmp1, 256u, "asic [%d]:NULL", i_0);
      log_to_file(tmp1, time_stamp);
      read_err = 1;
    }
  }

  p_val->avg_asic_val = p_val->avg_asic_val / (double)p_val->read_succ_size;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : Asic val max:%.2f,min:%.2f,avg:%.2f,set max:%.2f\n",
    "check_asic_val",
    p_val->max_asic_val,
    p_val->min_asic_val,
    p_val->avg_asic_val,
    v4);
  snprintf(
    tmp1,
    256u,
    "Asic val max:%.2f,min:%.2f,avg:%.2f,set max:%.2f",
    p_val->max_asic_val,
    p_val->min_asic_val,
    p_val->avg_asic_val,
    v4);
  log_to_file(tmp1, time_stamp);
  if ( p_val->read_succ_size == Local_Config_Information->Hash_Board.Asic_Num && !read_err )
  {
    if ( p_val->max_asic_val <= v4 )
    {
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : max:%.2f,outof range:%.2f, asic_idx:%d\n", "check_asic_val", p_val->max_asic_val, v4, p_val->idx);
      snprintf(tmp1, 256u, "max:%.2f,outof range:%.2f, asic_idx:%d", p_val->max_asic_val, v4, p_val->idx);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : read succ:%d,some aisc read err.\n", "check_asic_val", p_val->read_succ_size);
    snprintf(tmp1, 256u, "read succ:%d,some aisc read err.", p_val->read_succ_size);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
