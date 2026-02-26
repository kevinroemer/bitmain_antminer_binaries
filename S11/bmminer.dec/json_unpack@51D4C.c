int json_unpack(int *a1, _BYTE *a2, ...)
{
  va_list varg_r2; // [sp+20h] [bp+Ch] BYREF

  va_start(varg_r2, a2);
  return json_vunpack_ex(a1, nullptr, 0, a2, (_QWORD **)varg_r2);
}
