// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1GeneralizedTime
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1GeneralizedTime(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        time_Time *out)
{
  int v2; // r10
  int v3; // r1
  string v4; // kr00_8
  unsigned int v5; // r2
  unsigned int v6; // r3
  int v7; // r0
  char wall; // t1
  string bufa; // [sp+4h] [bp-8Ch]
  _BYTE buf[44]; // [sp+4h] [bp-8Ch]
  runtime_tmpBuf v11; // [sp+30h] [bp-60h] BYREF
  __int32 len; // [sp+50h] [bp-40h]
  int v13; // [sp+54h] [bp-3Ch]
  uint8 *t_str; // [sp+58h] [bp-38h]
  time_Time res; // [sp+5Ch] [bp-34h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+70h] [bp-20h] BYREF
  _BYTE v17[20]; // [sp+7Ch] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  memset(&bytes, 0, sizeof(bytes));
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(s, &bytes, 24u) )
  {
    return 0;
  }

  v4 = runtime_slicebytetostring((runtime_tmpBuf *)v11, bytes.array, bytes.len);
  len = v4.len;
  t_str = v4.str;
  ((void (__fastcall *)(_DWORD, _BYTE *, __int32, uint8 *))loc_8ECBC)(0, v17, v4.len, v4.str);
  bufa.str = (uint8 *)"20060102150405Z0700";
  bufa.len = 19;
  *(retval_D337C *)&buf[16] = time_Parse(bufa, (string)__PAIR64__(v5, v6));
  v13 = *(_DWORD *)&buf[36];
  v7 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v7, v17, &res);
  if ( v13 )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  *(_DWORD *)&buf[20] = "20060102150405Z0700";
  *(_DWORD *)&buf[24] = 19;
  if ( time_Time_Format(*(time_Time *)buf, *(string *)&buf[20]).len != len )
  {
    return 0;
  }

  runtime_memequal();
  if ( !buf[12] )
  {
    return 0;
  }

  wall = out->wall;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, out, &res);
  }

  ((void (*)(void))loc_8F0AC)();
  return 1;
}
