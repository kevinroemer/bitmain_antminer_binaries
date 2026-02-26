uint8_t __cdecl get_sensor_type(hashboard_qr_code *qr_code)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( sub_4B648(qr_code->temp_sensor_type, "TMP451") )
  {
    if ( sub_4B648(qr_code->temp_sensor_type, "NCT218") )
    {
      if ( sub_4B648(qr_code->temp_sensor_type, "LM75A") )
      {
        if ( sub_4B648(qr_code->temp_sensor_type, "TMP75A") )
        {
          if ( sub_4B648(qr_code->temp_sensor_type, "DS75S") )
          {
            if ( sub_4B648(qr_code->temp_sensor_type, "DS75S+") )
            {
              if ( sub_4B648(qr_code->temp_sensor_type, "GM452") )
              {
                if ( sub_4B648(qr_code->temp_sensor_type, "CT75") )
                {
                  if ( sub_4B648(qr_code->temp_sensor_type, "TMP75") )
                  {
                    if ( sub_4B648(qr_code->temp_sensor_type, "SD177") )
                    {
                      if ( sub_4B648(qr_code->temp_sensor_type, "GX21M") )
                      {
                        if ( sub_4B648(qr_code->temp_sensor_type, "NT175") )
                        {
                          print_time_stamp(time_stamp, 48);
                          sub_4B38C("%s ");
                          sub_4B38C("%s: Can't get sensor type. temp_sensor_type: %s\n");
                          sub_4B58C(tmp1, 2048u, "Can't get sensor type. temp_sensor_type: %s");
                          log_to_file(tmp1, time_stamp);
                          return 0;
                        }
                        else
                        {
                          print_time_stamp(time_stamp, 48);
                          sub_4B38C("%s ");
                          sub_4B38C("%s: sensor type is NST175\n");
                          strcpy(tmp1, "sensor type is NST175");
                          log_to_file(tmp1, time_stamp);
                          return 19;
                        }
                      }
                      else
                      {
                        print_time_stamp(time_stamp, 48);
                        sub_4B38C("%s ");
                        sub_4B38C("%s: sensor type is GX21M\n");
                        strcpy(tmp1, "sensor type is GX21M");
                        log_to_file(tmp1, time_stamp);
                        return 18;
                      }
                    }
                    else
                    {
                      print_time_stamp(time_stamp, 48);
                      sub_4B38C("%s ");
                      sub_4B38C("%s: sensor type is SD177\n");
                      strcpy(tmp1, "sensor type is SD177");
                      log_to_file(tmp1, time_stamp);
                      return 17;
                    }
                  }
                  else
                  {
                    print_time_stamp(time_stamp, 48);
                    sub_4B38C("%s ");
                    sub_4B38C("%s: sensor type is TMP75\n");
                    strcpy(tmp1, "sensor type is TMP75");
                    log_to_file(tmp1, time_stamp);
                    return 16;
                  }
                }
                else
                {
                  print_time_stamp(time_stamp, 48);
                  sub_4B38C("%s ");
                  sub_4B38C("%s: sensor type is CT75\n");
                  strcpy(tmp1, "sensor type is CT75");
                  log_to_file(tmp1, time_stamp);
                  return 14;
                }
              }
              else
              {
                print_time_stamp(time_stamp, 48);
                sub_4B38C("%s ");
                sub_4B38C("%s: sensor type is GM452\n");
                strcpy(tmp1, "sensor type is GM452");
                log_to_file(tmp1, time_stamp);
                return 13;
              }
            }
            else
            {
              print_time_stamp(time_stamp, 48);
              sub_4B38C("%s ");
              sub_4B38C("%s: sensor type is DS75S+\n");
              strcpy(tmp1, "sensor type is DS75S+");
              log_to_file(tmp1, time_stamp);
              return 15;
            }
          }
          else
          {
            print_time_stamp(time_stamp, 48);
            sub_4B38C("%s ");
            sub_4B38C("%s: sensor type is DS75S\n");
            strcpy(tmp1, "sensor type is DS75S");
            log_to_file(tmp1, time_stamp);
            return 12;
          }
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          sub_4B38C("%s ");
          sub_4B38C("%s: sensor type is TMP75A\n");
          strcpy(tmp1, "sensor type is TMP75A");
          log_to_file(tmp1, time_stamp);
          return 11;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: sensor type is LM75A\n");
        strcpy(tmp1, "sensor type is LM75A");
        log_to_file(tmp1, time_stamp);
        return 10;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: sensor type is NCT218\n");
      strcpy(tmp1, "sensor type is NCT218");
      log_to_file(tmp1, time_stamp);
      return 5;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: sensor type is TMP451\n");
    strcpy(tmp1, "sensor type is TMP451");
    log_to_file(tmp1, time_stamp);
    return 1;
  }
}
