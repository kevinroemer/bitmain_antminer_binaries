int *__fastcall i2v_POLICY_CONSTRAINTS(int a1, int *a2, int *a3)
{
  int *v5; // [sp+4h] [bp-8h] BYREF

  v5 = a3;
  X509V3_add_value_int("Require Explicit Policy", *a2, &v5);
  X509V3_add_value_int("Inhibit Policy Mapping", a2[1], &v5);
  return v5;
}
