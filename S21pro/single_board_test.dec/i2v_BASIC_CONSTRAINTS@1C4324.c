void **__fastcall i2v_BASIC_CONSTRAINTS(int a1, int *a2, void **a3)
{
  void **v5; // [sp+4h] [bp-8h] BYREF

  v5 = a3;
  X509V3_add_value_bool("CA", *a2, &v5);
  X509V3_add_value_int("pathlen", a2[1], &v5);
  return v5;
}
