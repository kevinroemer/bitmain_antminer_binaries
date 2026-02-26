// archive/zip.dirWriter.Write
_slice_uint8 __gostk archive_zip_dirWriter_Write(int a1, int b, int b_4)
{
  int v3; // r10
  int v4; // r1
  errors_errorString *p_errors_errorString; // r0
  _slice_uint8 b_8; // [sp+20h] [bp+10h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( b )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 23;
    p_errors_errorString->s.str = (uint8 *)"zip: write to directory";
    b_8.array = nullptr;
    b_8.len = (signed __int32)go_itab__ptr_errors_errorString_comma_error;
    b_8.cap = (signed __int32)p_errors_errorString;
  }
  else
  {
    b_8.array = nullptr;
    b_8.len = 0;
    b_8.cap = 0;
  }

  return b_8;
}
