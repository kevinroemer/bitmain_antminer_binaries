uint8_t __cdecl get_sensor_type(hashboard_qr_code *qr_code)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  if ( !strcmp(qr_code->temp_sensor_type, "TMP451") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is TMP451\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is TMP451");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "NCT218") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is NCT218\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is NCT218");
    log_to_file(tmp1, time_stamp);
    return 5;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "LM75A") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is LM75A\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is LM75A");
    log_to_file(tmp1, time_stamp);
    return 10;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "TMP75A") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is TMP75A\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is TMP75A");
    log_to_file(tmp1, time_stamp);
    return 11;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "DS75S") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is DS75S\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is DS75S");
    log_to_file(tmp1, time_stamp);
    return 12;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "DS75S+") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is DS75S+\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is DS75S+");
    log_to_file(tmp1, time_stamp);
    return 15;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "GM452") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is GM452\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is GM452");
    log_to_file(tmp1, time_stamp);
    return 13;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "CT75") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is CT75\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is CT75");
    log_to_file(tmp1, time_stamp);
    return 14;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "TMP75") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is TMP75\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is TMP75");
    log_to_file(tmp1, time_stamp);
    return 16;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "SD177") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is SD177\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is SD177");
    log_to_file(tmp1, time_stamp);
    return 17;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "GX21M") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is GX21M\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is GX21M");
    log_to_file(tmp1, time_stamp);
    return 18;
  }

  else if ( !strcmp(qr_code->temp_sensor_type, "NT175") )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : sensor type is NST175\n", "get_sensor_type");
    strcpy(tmp1, "sensor type is NST175");
    log_to_file(tmp1, time_stamp);
    return 19;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : Can't get sensor type. temp_sensor_type: %s\n", "get_sensor_type", qr_code->temp_sensor_type);
    snprintf(tmp1, 256u, "Can't get sensor type. temp_sensor_type: %s", qr_code->temp_sensor_type);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
