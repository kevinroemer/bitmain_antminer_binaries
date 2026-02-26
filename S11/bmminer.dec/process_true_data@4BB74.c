int __fastcall process_true_data(int result, int a2)
{
  float v2; // s0
  int v3; // r5
  const char *v5; // r2
  FILE *v6; // r0
  FILE *v7; // r6
  char s[204]; // [sp+18h] [bp-CCh] BYREF

  v3 = result;
  if ( (unsigned int)log_level > 7 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: true_data = %f, i = %d\n", "xadc.c", 183, "process_true_data", v2, a2);
    }

    result = fclose(v7);
  }

  switch ( a2 )
  {
    case 5:
      if ( v2 > 85.0 )
      {
        sprintf(s, "WARNING : %s is %f cent\n", (const char *)(*(_DWORD *)(v3 + 20) + 11), v2);
        result = write_log_file((const char *)(*(_DWORD *)(v3 + 20) + 11), s);
      }

      if ( first_time_6468 )
      {
        v5 = (const char *)(*(_DWORD *)(v3 + 20) + 11);
        first_time_6468 = 0;
        sprintf(s, "XADC checking when system bring up : %s is %f cent\n", v5, v2);
        result = write_log_file("xadc_test", s);
      }

      break;

    default:
      result = check_voltage(v3, a2);
      break;
  }

  return result;
}
