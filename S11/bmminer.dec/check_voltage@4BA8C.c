int __fastcall check_voltage(int result, int a2)
{
  float v2; // s0
  float v3; // s1
  int v4; // r5
  double v6; // d7
  FILE *v7; // r0
  FILE *v8; // r6
  char s[200]; // [sp+20h] [bp-C8h] BYREF

  v4 = result;
  if ( (unsigned int)log_level > 7 )
  {
    v7 = fopen(log_file, "a+");
    v8 = v7;
    if ( v7 )
    {
      fprintf(v7, "%s:%d:%s: true_data = %f, i = %d, rule = %f\n", "xadc.c", 164, "check_voltage", v2, a2, v3);
    }

    result = fclose(v8);
  }

  if ( v2 > (float)(v3 * 1.05) )
  {
    v6 = (float)(v3 * 1.05);
  }
  else
  {
    if ( v2 >= (float)(v3 * 0.95) )
    {
      return result;
    }

    v6 = (float)(v3 * 0.95);
  }

  sprintf(s, "WARNING : %s is %f mv, rule is %f\n", (const char *)(*(_DWORD *)(v4 + 4 * a2) + 11), v2, v6);
  return write_log_file((const char *)(*(_DWORD *)(v4 + 4 * a2) + 11), s);
}
