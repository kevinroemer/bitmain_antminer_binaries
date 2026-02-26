// vendor/golang.org/x/crypto/cryptobyte.(*String).ReadASN1UTCTime
bool __gostk vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1UTCTime(
        vendor_golang_org_x_crypto_cryptobyte_String *s,
        time_Time *out)
{
  int v2; // r10
  int v3; // r1
  string v4; // kr00_8
  unsigned int v5; // r2
  unsigned int v6; // r3
  int v7; // r0
  int v8; // r0
  char *v9; // r2
  int v10; // r0
  unsigned int v11; // r3
  char wall; // t1
  string bufc; // [sp+4h] [bp-98h]
  _BYTE buf[44]; // [sp+4h] [bp-98h]
  string bufd; // [sp+4h] [bp-98h]
  time_Time bufa; // [sp+4h] [bp-98h]
  time_Time bufb; // [sp+4h] [bp-98h]
  string v18; // [sp+20h] [bp-7Ch]
  runtime_tmpBuf v19; // [sp+38h] [bp-64h] BYREF
  __int32 len; // [sp+58h] [bp-44h]
  int v21; // [sp+5Ch] [bp-40h]
  uint8 *t_str; // [sp+60h] [bp-3Ch]
  time_Time res; // [sp+64h] [bp-38h] BYREF
  vendor_golang_org_x_crypto_cryptobyte_String bytes; // [sp+78h] [bp-24h] BYREF
  int v25; // [sp+84h] [bp-18h]
  _BYTE v26[20]; // [sp+88h] [bp-14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  bytes.len = 0;
  bytes.cap = 0;
  v25 = 0;
  if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1(
          s,
          (vendor_golang_org_x_crypto_cryptobyte_String *)&bytes.len,
          23u) )
  {
    return 0;
  }

  v4 = runtime_slicebytetostring((runtime_tmpBuf *)v19, (uint8 *)bytes.len, bytes.cap);
  len = v4.len;
  t_str = v4.str;
  ((void (__fastcall *)(_DWORD, _BYTE *, __int32, uint8 *))loc_8ECBC)(0, v26, v4.len, v4.str);
  bufc.str = (uint8 *)"060102150405Z0700";
  bufc.len = 17;
  *(retval_D337C *)&buf[16] = time_Parse(bufc, (string)__PAIR64__(v5, v6));
  v21 = *(_DWORD *)&buf[36];
  v7 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v7, v26, &res);
  v8 = v21;
  if ( v21 )
  {
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v26);
    bufd.str = (uint8 *)"0601021504Z0700";
    bufd.len = 15;
    *(retval_D337C *)&buf[16] = time_Parse(bufd, (string)__PAIR64__(len, (unsigned int)t_str));
    v21 = *(_DWORD *)&buf[36];
    v10 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v10, v26, &res);
    v8 = v21;
    v9 = "0601021504Z0700";
  }
  else
  {
    v9 = "060102150405Z0700";
  }

  if ( v8 )
  {
    return 0;
  }

  bytes.array = (uint8 *)v9;
  ((void (*)(void))loc_8F0AC)();
  v18 = time_Time_Format(*(time_Time *)buf, (string)__PAIR64__(v11, (unsigned int)bytes.array));
  if ( v18.len != len )
  {
    return 0;
  }

  LODWORD(bufa.wall) = v18.str;
  HIDWORD(bufa.wall) = t_str;
  LODWORD(bufa.ext) = v18.len;
  runtime_memequal();
  if ( !BYTE4(bufa.ext) )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( time_Time_date(bufa, 0).year >= 2050 )
  {
    ((void (*)(void))loc_8F0AC)();
    time_Time_AddDate(bufb, -100, 0, 0);
    ((void (*)(void))loc_8F0AC)();
  }

  wall = out->wall;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, out, &res);
  }

  ((void (*)(void))loc_8F0AC)();
  return 1;
}
