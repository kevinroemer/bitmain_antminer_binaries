// strings.(*Builder).WriteRune
retval_A1D90 __gostk strings__ptr_Builder_WriteRune(strings_Builder *b, int32 r)
{
  strings_Builder **v2; // r8
  int v3; // r10
  int v4; // r1
  strings_Builder *v5; // r0
  unsigned __int32 oldCap; // r1
  strings_Builder *array; // r2
  signed __int32 len; // r3
  char v9; // r4
  signed __int32 v10; // r5
  int v11; // r3
  _slice_uint8 oldPtra; // [sp+4h] [bp-28h]
  interface__0 oldPtr; // [sp+4h] [bp-28h]
  _slice_uint8 et; // [sp+14h] [bp-18h]
  runtime_slice v15; // [sp+18h] [bp-14h]
  signed __int32 v16; // [sp+28h] [bp-4h]
  retval_A1D90 result; // [sp+38h] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = b;
  if ( b->addr )
  {
    if ( b != b->addr )
    {
      oldPtr._type = (internal_abi_Type *)&RTYPE_string;
      oldPtr.data = (void *)&stru_375928;
      runtime_gopanic(oldPtr);
    }
  }
  else
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v5;
      v2[1] = v5->addr;
    }

    v5->addr = v5;
  }

  oldCap = v5->buf.cap;
  array = (strings_Builder *)v5->buf.array;
  len = v5->buf.len;
  v16 = len;
  v9 = r;
  if ( (unsigned int)r > 127 )
  {
    oldPtra.array = v5->buf.array;
    *(_QWORD *)&oldPtra.len = __PAIR64__(oldCap, len);
    et = unicode_utf8_appendRuneNonASCII(oldPtra, r);
    array = (strings_Builder *)et.array;
    v10 = et.len;
    oldCap = et.cap;
    v5 = b;
    len = v16;
  }
  else
  {
    v10 = len + 1;
    if ( oldCap < len + 1 )
    {
      v15 = runtime_growslice(array, len + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = (strings_Builder *)v15.array;
      v10 = v15.len;
      oldCap = v15.cap;
      v5 = b;
      len = v16;
      v9 = r;
    }

    *((_BYTE *)array + v10 - 1) = v9;
  }

  v5->buf.len = v10;
  v5->buf.cap = oldCap;
  v11 = v10 - len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = (strings_Builder *)v5->buf.array;
  }

  v5->buf.array = (uint8 *)array;
  result._r0 = v11;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
