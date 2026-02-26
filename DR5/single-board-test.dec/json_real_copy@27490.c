_QWORD *__fastcall json_real_copy(int a1)
{
  double v1; // r0

  LODWORD(v1) = json_real_value(a1);
  return json_real(v1);
}
