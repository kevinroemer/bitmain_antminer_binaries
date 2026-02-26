void set_PWM_according_to_temperature()
{
  int fan_pwm; // r9
  int v1; // r5
  int v2; // r2
  int v3; // r5
  int v4; // r8
  int v5; // r8
  int v6; // r3
  int v7; // r2
  int v8; // r3
  bool v9; // nf
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r3
  _BOOL4 v15; // r2
  int v16; // r1
  int v17; // r3
  unsigned __int8 v18; // r5
  _BOOL4 v19; // r2
  char logstr[256]; // [sp+10h] [bp-904h] BYREF
  char tmp42[2052]; // [sp+110h] [bp-804h] BYREF

  fan_pwm = dev->fan_pwm;
  if ( is218_Temp )
  {
    v1 = dev->temp_top1[0];
  }
  else
  {
    v1 = dev->temp_top1[1];
  }

  temp_highest = v1;
  v2 = v1;
  v3 = v1 - last_temperature;
  sprintf(
    logstr,
    "set FAN speed according to: temp_highest=%d temp_top1[PWM_T]=%d temp_top1[TEMP_POS_LOCAL]=%d temp_change=%d fix_fan_steps=%d\n",
    v2,
    dev->temp_top1[1],
    dev->temp_top1[0],
    v3,
    fix_fan_steps_12944);
  writeLogFile_0(logstr);
  if ( is218_Temp )
  {
    v4 = temp_highest > 74;
    if ( !temp_highest )
    {
      v4 = 1;
    }

    if ( !v4 )
    {
      if ( (unsigned int)(v3 + 1) <= 2 )
      {
        return;
      }

      strcpy(logstr, "set normal FAN speed...\n");
      writeLogFile_0(logstr);
      v14 = 2 * (temp_highest - 25);
      if ( ((temp_highest - 25) & 0x40000000) == 0 )
      {
        if ( v14 <= 100 )
        {
          LOBYTE(v4) = 2 * (temp_highest - 25);

LABEL_x6F0:
          last_temperature = temp_highest;
          v15 = opt_debug;
          dev->fan_pwm = v4;
          if ( v15 && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: Set PWM percent : %d\n", "set_PWM_according_to_temperature", v14);
            applog(7, tmp42, 0);
          }

          set_PWM(v4);
          return;
        }

        v4 = 100;
      }

      v14 = v4;
      goto LABEL_x6F0;
    }

    set_PWM(100u);
    v10 = *(_DWORD *)"set full FAN speed...\n";
    v11 = *(_DWORD *)"full FAN speed...\n";
    v12 = *(_DWORD *)" FAN speed...\n";
    v13 = *(_DWORD *)" speed...\n";
    dev->fan_pwm = 100;

LABEL_x686:
    *(_DWORD *)logstr = v10;
    *(_DWORD *)&logstr[4] = v11;
    *(_DWORD *)&logstr[8] = v12;
    *(_DWORD *)&logstr[12] = v13;
    strcpy(&logstr[16], "ed...\n");
    writeLogFile_0(logstr);
    return;
  }

  v5 = temp_highest > 89;
  if ( !temp_highest )
  {
    v5 = 1;
  }

  if ( v5 || dev->temp_top1[1] > 89 || dev->temp_top1[0] > 74 )
  {
    set_PWM(100u);
    v8 = fix_fan_steps_12944;
    v9 = fix_fan_steps_12944 < 0;
    if ( fix_fan_steps_12944 < 0 )
    {
      v8 = 0;
    }

    dev->fan_pwm = 100;
    if ( v9 )
    {
      fix_fan_steps_12944 = v8;
    }

    v10 = *(_DWORD *)"set full FAN speed...\n";
    v11 = *(_DWORD *)"full FAN speed...\n";
    v12 = *(_DWORD *)" FAN speed...\n";
    v13 = *(_DWORD *)" speed...\n";
    goto LABEL_x686;
  }

  if ( (unsigned int)(v3 + 1) > 2 )
  {
    sprintf(logstr, "set normal FAN speed...with fix_fan_steps=%d\n", fix_fan_steps_12944);
    writeLogFile_0(logstr);
    v16 = temp_highest - 40;
    v17 = 2 * (temp_highest - 40 + fix_fan_steps_12944);
    if ( ((temp_highest - 40 + fix_fan_steps_12944) & 0x40000000) != 0 )
    {
      v17 = 0;
    }

    else if ( v17 > 100 )
    {
      if ( temp_highest <= 84 )
      {
        v17 = 100;

LABEL_x784:
        v18 = v17;

LABEL_x786:
        last_temperature = temp_highest;
        v19 = opt_debug;
        dev->fan_pwm = v18;
        if ( v19 && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          snprintf(tmp42, 2048u, "%s: Set PWM percent : %d\n", "set_PWM_according_to_temperature", v17);
          applog(7, tmp42, 0);
        }

        set_PWM(v18);
        return;
      }

LABEL_x7EA:
      v18 = 100;
      v17 = 100;
      goto LABEL_x786;
    }

    if ( temp_highest <= 84 )
    {
      goto LABEL_x784;
    }

    if ( v17 != 100 )
    {
      ++fix_fan_steps_12944;
      v17 = 2 * (v16 + fix_fan_steps_12944);
      if ( ((v16 + fix_fan_steps_12944) & 0x40000000) != 0 )
      {
        v17 = 0;
        v18 = 0;
        goto LABEL_x786;
      }

      if ( v17 <= 100 )
      {
        goto LABEL_x784;
      }
    }

    goto LABEL_x7EA;
  }

  if ( temp_highest > 80 )
  {
    if ( temp_highest > 84 && fan_pwm <= 99 )
    {
      v6 = fix_fan_steps_12944 + 1;
      v7 = fix_fan_steps_12944 + 1;
      goto LABEL_x620;
    }
  }

  else if ( fix_fan_steps_12944 >= -39 && fan_pwm )
  {
    v6 = fix_fan_steps_12944 - 1;
    v7 = fix_fan_steps_12944 - 1;

LABEL_x620:
    fix_fan_steps_12944 = v6;
    sprintf(logstr, "set normal FAN speed... with fix_fan_steps=%d\n", v7);
    writeLogFile_0(logstr);
    if ( ((temp_highest - 40 + fix_fan_steps_12944) & 0x40000000) == 0 )
    {
      if ( 2 * (temp_highest - 40 + fix_fan_steps_12944) > 100 )
      {
        LOBYTE(v5) = 100;
      }
      else
      {
        LOBYTE(v5) = 2 * (temp_highest - 40 + fix_fan_steps_12944);
      }
    }

    dev->fan_pwm = v5;
    set_PWM(v5);
  }
}
