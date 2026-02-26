// archive/zip.(*dirWriter).Write
retval_1193D0 __gostk archive_zip__ptr_dirWriter_Write(archive_zip_dirWriter *_p0, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type ***v4; // r1
  internal_abi_ITab *v5; // r0
  errors_errorString *v6; // r1
  errors_errorString *v7; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-Ch] BYREF
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  retval_1193D0 b_8; // [sp+24h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_Type ****)(v2 + 16);
  if ( v4 )
  {
    if ( &_p0 == (archive_zip_dirWriter **)*v4 )
    {
      *v4 = &typ;
    }
  }

  if ( !_p0 )
  {
    runtime_panicwrap();
  }

  if ( b.len )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v7 = p_errors_errorString;
    p_errors_errorString->s.len = 23;
    v7->s.str = (uint8 *)"zip: write to directory";
    v6 = v7;
    v5 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  }
  else
  {
    v5 = nullptr;
    v6 = nullptr;
  }

  b_8._r0 = 0;
  b_8._r1.tab = v5;
  b_8._r1.data = v6;
  return b_8;
}
