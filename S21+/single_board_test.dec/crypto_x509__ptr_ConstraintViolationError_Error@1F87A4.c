// crypto/x509.(*ConstraintViolationError).Error
retval_1F87A4 __gostk crypto_x509__ptr_ConstraintViolationError_Error()
{
  int v0; // r10
  int v1; // r1
  retval_1F87A4 **v2; // r1
  char v3; // [sp+0h] [bp+0h] BYREF
  retval_1F87A4 result; // [sp+4h] [bp+4h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v2 = *(retval_1F87A4 ***)(v0 + 16);
  if ( v2 )
  {
    if ( &result == *v2 )
    {
      *v2 = (retval_1F87A4 *)&v3;
    }
  }

  if ( !result._p0 )
  {
    runtime_panicwrap();
  }

  result._r0.str = (uint8 *)"x509: invalid signature: parent certificate cannot sign this kind of certificate";
  result._r0.len = 80;
  return result;
}
