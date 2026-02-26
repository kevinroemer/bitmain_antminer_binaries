// crypto/x509.ConstraintViolationError.Error
retval_1F7200 __gostk crypto_x509_ConstraintViolationError_Error()
{
  retval_1F7200 result; // [sp+4h] [bp+4h]

  result._r0.str = (uint8 *)"x509: invalid signature: parent certificate cannot sign this kind of certificate";
  result._r0.len = 80;
  return result;
}
