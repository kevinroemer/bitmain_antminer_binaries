// runtime.(*PanicNilError).Error
retval_49BC4 __gostk runtime__ptr_PanicNilError_Error()
{
  retval_49BC4 result; // [sp+4h] [bp+4h]

  result._r0.str = (uint8 *)"panic called with nil argument";
  result._r0.len = 30;
  return result;
}
