// time.Time.MarshalBinary
retval_D8EEC __gostk time_Time_MarshalBinary(time_Time t)
{
  int v1; // r10
  int v2; // r1
  time_Location *v3; // r0
  unsigned __int8 v4; // r1
  int v5; // r3
  int8 v6; // r0
  errors_errorString *p_errors_errorString; // r0
  int64 ext; // kr00_8
  _15_uint8 *p__15_uint8; // r0
  signed __int32 v10; // r1
  signed __int32 cap; // r2
  time_Time typ; // [sp+4h] [bp-74h]
  runtime_slice v13; // [sp+18h] [bp-60h]
  int offset; // [sp+20h] [bp-58h]
  uint8 version; // [sp+2Ah] [bp-4Eh]
  int8 offsetSec; // [sp+2Bh] [bp-4Dh]
  uint8 offsetMin; // [sp+2Ch] [bp-4Ch]
  __int16 v18; // [sp+2Eh] [bp-4Ah]
  int v19; // [sp+44h] [bp-34h]
  time_Location *v20; // [sp+74h] [bp-4h]
  retval_D8EEC result; // [sp+90h] [bp+18h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  v3 = v20;
  if ( !v20 )
  {
    v3 = time_UTC;
  }

  if ( v3 == time_UTC )
  {
    v4 = 1;
    LOWORD(v5) = -1;
    v6 = 0;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    offset = time_Time_Zone(typ).offset;
    v5 = offset / 60;
    if ( offset == 60 * (offset / 60) )
    {
      v4 = 1;
      v6 = 0;
    }
    else
    {
      v6 = offset % 60;
      v4 = 2;
    }

    if ( v5 < -32768 || v5 == -1 || v5 > 32767 )
    {
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 42;
      p_errors_errorString->s.str = (uint8 *)"Time.MarshalBinary: unexpected zone offset";
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = p_errors_errorString;
      return result;
    }
  }

  offsetSec = v6;
  if ( (t.wall & -9223372036854775808LL) == 0LL )
  {
    ext = t.ext;
  }
  else
  {
    ext = __PAIR64__(
            (unsigned int)((__int64)t.wall >> 31) >> 31,
            (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
        + 59453308800LL;
  }

  offsetMin = v5;
  version = v4;
  v18 = (__int16)v5 >> 8;
  v19 = v4;
  p__15_uint8 = (_15_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__15_uint8);
  *(_BYTE *)p__15_uint8 = version;
  (*p__15_uint8)[1] = HIBYTE(ext);
  (*p__15_uint8)[2] = BYTE6(ext);
  (*p__15_uint8)[3] = BYTE5(ext);
  (*p__15_uint8)[4] = BYTE4(ext);
  (*p__15_uint8)[5] = BYTE3(ext);
  (*p__15_uint8)[6] = BYTE2(ext);
  (*p__15_uint8)[7] = BYTE1(ext);
  (*p__15_uint8)[8] = ext;
  (*p__15_uint8)[9] = (t.wall & 0x3FFFFFFF) >> 24;
  (*p__15_uint8)[10] = (t.wall & 0x3FFFFFFF) >> 16;
  (*p__15_uint8)[11] = BYTE1(t.wall);
  (*p__15_uint8)[12] = t.wall;
  (*p__15_uint8)[13] = v18;
  (*p__15_uint8)[14] = offsetMin;
  if ( v19 == 2 )
  {
    v13 = runtime_growslice(p__15_uint8, 16, 15, 1, (internal_abi_Type *)&RTYPE_uint8);
    p__15_uint8 = (_15_uint8 *)v13.array;
    *((_BYTE *)v13.array + 15) = offsetSec;
    cap = v13.cap;
    v10 = 16;
  }
  else
  {
    v10 = 15;
    cap = 15;
  }

  result._r0.array = (uint8 *)p__15_uint8;
  result._r0.len = v10;
  result._r0.cap = cap;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
