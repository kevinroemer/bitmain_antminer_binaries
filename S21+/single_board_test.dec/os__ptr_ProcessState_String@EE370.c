// os.(*ProcessState).String
string __gostk os__ptr_ProcessState_String(os_ProcessState *p)
{
  int v1; // r10
  int v2; // r1
  string v3; // r0
  __int32 v4; // r2
  uint8 *v5; // r3
  string v6; // r0
  string v7; // r0
  string v8; // r0
  string v9; // kr00_8
  string a0; // [sp+8h] [bp-40h]
  string a0a; // [sp+8h] [bp-40h]
  string a0b; // [sp+8h] [bp-40h]
  string a0c; // [sp+8h] [bp-40h]
  string a1; // [sp+10h] [bp-38h]
  string a2; // [sp+18h] [bp-30h]
  string a2a; // [sp+18h] [bp-30h]
  string a2b; // [sp+18h] [bp-30h]
  int v18; // [sp+30h] [bp-18h]
  signed int v19; // [sp+38h] [bp-10h]
  __int32 len; // [sp+3Ch] [bp-Ch]
  char str; // [sp+40h] [bp-8h]
  string result; // [sp+50h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( p )
  {
    v3.str = (uint8 *)p->status;
    str = (char)v3.str;
    v3.len = (int)v3.str & 0x7F;
    len = v3.len;
    if ( ((int)v3.str & 0x7F) != 0 )
    {
      if ( v3.len == 127 )
      {
        if ( LOBYTE(v3.str) == 127 )
        {
          v19 = (unsigned int)v3.str >> 8;
          v18 = BYTE1(v3.str);
          v6 = syscall_Signal_String(BYTE1(v3.str));
          a0.str = (uint8 *)"stop signal: ";
          a0.len = 13;
          a2 = runtime_concatstring2(nullptr, a0, v6);
          v3 = a2;
          if ( v18 == 5 )
          {
            if ( v19 >> 8 )
            {
              a0a = internal_itoa_Itoa(v19 >> 8);
              v3 = runtime_concatstring4(
                     nullptr,
                     a2,
                     (string)(*(unsigned int *)":\x920\x00Έ0" | 0x700000000LL),
                     a0a,
                     (string)(*(unsigned int *)"Έ0" | 0x100000000LL));
            }
          }

          v4 = v3.len;
          v5 = v3.str;
          LOBYTE(v3.str) = str;
          v3.len = len;
        }

        else if ( v3.str == (uint8 *)65535 )
        {
          v4 = 9;
          v5 = (uint8 *)"continued";
        }
        else
        {
          v4 = 0;
          v5 = nullptr;
        }
      }
      else
      {
        v7 = syscall_Signal_String((int)v3.str & 0x7F);
        a0b.str = (uint8 *)"signal: ";
        a0b.len = 8;
        a2a = runtime_concatstring2(nullptr, a0b, v7);
        v4 = a2a.len;
        v5 = a2a.str;
        LOBYTE(v3.str) = str;
        v3.len = len;
      }
    }
    else
    {
      v8 = internal_itoa_Itoa(BYTE1(v3.str));
      a0c.str = (uint8 *)"exit status ";
      a0c.len = 12;
      a2b = runtime_concatstring2(nullptr, a0c, v8);
      v4 = a2b.len;
      v5 = a2b.str;
      LOBYTE(v3.str) = str;
      v3.len = 0;
    }

    if ( v3.len != 127 )
    {
      if ( v3.len )
      {
        if ( ((int)v3.str & 0x80) != 0 )
        {
          a1.str = (uint8 *)" (core dumped)";
          a1.len = 14;
          v9 = runtime_concatstring2(nullptr, (string)__PAIR64__(v4, (unsigned int)v5), a1);
          v4 = v9.len;
          v5 = v9.str;
        }
      }
    }

    result.str = v5;
    result.len = v4;
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
