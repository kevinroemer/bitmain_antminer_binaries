// archive/zip.(*fileWriter).Write
retval_1183A8 __gostk archive_zip__ptr_fileWriter_Write(archive_zip_fileWriter_0 *w, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  internal_abi_Type *typ; // [sp+4h] [bp-20h]
  internal_abi_Type *typa; // [sp+4h] [bp-20h]
  internal_abi_Type *typb; // [sp+4h] [bp-20h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-1Ch]
  archive_zip_countWriter_0 *rawCount; // [sp+20h] [bp-4h]
  retval_1183A8 result; // [sp+38h] [bp+14h]
  retval_1183A8 v12; // 0:^14.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( w->closed )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 25;
    p_errors_errorString->s.str = (uint8 *)"zip: write to closed file";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }
  else
  {
    if ( w->header->raw )
    {
      typ = (internal_abi_Type *)w->zipw.data;
      ((void (*)(void))w->zipw.tab->Fun[0])();
    }
    else
    {
      typa = (internal_abi_Type *)w->crc32.data;
      ((void (*)(void))w->crc32.tab[2].Inter)();
      rawCount = w->rawCount;
      typb = (internal_abi_Type *)rawCount->w.data;
      ((void (__fastcall *)(archive_zip_countWriter_0 *))rawCount->w.tab->Fun[0])(rawCount);
      rawCount->count += v12._r0;
    }

    return v12;
  }

  return result;
}
