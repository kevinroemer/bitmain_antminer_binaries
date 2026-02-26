// runtime.printpanicval
void __gostk runtime_printpanicval(interface__0 v)
{
  int v1; // r10
  int v2; // r1
  uint32 Hash; // r1
  complex128 s; // [sp+4h] [bp-60h]
  complex128 sa; // [sp+4h] [bp-60h]
  unsigned __int8 va; // [sp+15h] [bp-4Fh]
  char v_1; // [sp+16h] [bp-4Eh]
  char v_2; // [sp+17h] [bp-4Dh]
  unsigned __int16 v_3; // [sp+18h] [bp-4Ch]
  __int16 v_5; // [sp+1Ah] [bp-4Ah]
  double v_7; // [sp+1Ch] [bp-48h]
  float v_real; // [sp+24h] [bp-40h]
  unsigned int v_low4_0; // [sp+28h] [bp-3Ch]
  unsigned int v_low4; // [sp+2Ch] [bp-38h]
  double v_imag_0; // [sp+30h] [bp-34h]
  float v_imag; // [sp+38h] [bp-2Ch]
  unsigned int v17; // [sp+3Ch] [bp-28h]
  unsigned int v18; // [sp+40h] [bp-24h]
  float64 v19; // [sp+44h] [bp-20h]
  float v20; // [sp+4Ch] [bp-18h]
  unsigned int v21; // [sp+50h] [bp-14h]
  unsigned int v22; // [sp+54h] [bp-10h]
  unsigned int v23; // [sp+58h] [bp-Ch]
  int v24; // [sp+5Ch] [bp-8h]
  int v25; // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( v._type )
  {
    Hash = v._type->Hash;
    if ( Hash > 2374134933 )
    {
      if ( Hash > 2580995395 )
      {
        if ( Hash > 3253724066 )
        {
          if ( Hash == -881633390 )
          {
            if ( v._type == &RTYPE_int )
            {
              v25 = *(_DWORD *)v.data;
              runtime_printlock();
              runtime_printint(v25);
              runtime_printunlock();
              return;
            }
          }

          else if ( Hash == -647812973 )
          {
            if ( v._type == &RTYPE_uint16 )
            {
              v_3 = *(_WORD *)v.data;
              runtime_printlock();
              runtime_printuint(v_3);
              runtime_printunlock();
              return;
            }
          }

          else if ( Hash == -383256093 && v._type == &RTYPE_uint32 )
          {
            v22 = *(_DWORD *)v.data;
            runtime_printlock();
            runtime_printuint(v22);
            runtime_printunlock();
            return;
          }
        }

        else if ( Hash == -1341415608 )
        {
          if ( v._type == &RTYPE_bool )
          {
            v_2 = *(_BYTE *)v.data;
            runtime_printlock();
            runtime_printbool(v_2);
            runtime_printunlock();
            return;
          }
        }

        else if ( Hash == -1041243230 && v._type == &RTYPE_complex64 )
        {
          v_real = *(float *)v.data;
          v_imag = *((float *)v.data + 1);
          runtime_printlock();
          sa.real = v_real;
          sa.imag = v_imag;
          runtime_printcomplex(sa);
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash > 2472095124 )
      {
        if ( Hash == -1787590279 )
        {
          if ( v._type == &RTYPE_uint8 )
          {
            va = *(_BYTE *)v.data;
            runtime_printlock();
            runtime_printuint(va);
            runtime_printunlock();
            return;
          }
        }

        else if ( Hash == -1713971901 && v._type == &RTYPE_int64 )
        {
          v_low4 = *(_DWORD *)v.data;
          v18 = *((_DWORD *)v.data + 1);
          runtime_printlock();
          runtime_printint(__SPAIR64__(v18, v_low4));
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash == -1882903077 )
      {
        if ( v._type == &RTYPE_uint64 )
        {
          v_low4_0 = *(_DWORD *)v.data;
          v17 = *((_DWORD *)v.data + 1);
          runtime_printlock();
          runtime_printuint(__PAIR64__(v17, v_low4_0));
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash == -1822872172 && v._type == &RTYPE_float64 )
      {
        v19 = *(double *)v.data;
        runtime_printlock();
        runtime_printfloat(v19);
        runtime_printunlock();
        return;
      }
    }

    else if ( Hash > 1383266396 )
    {
      if ( Hash > 1810709754 )
      {
        if ( Hash == 1988686348 )
        {
          if ( v._type == &RTYPE_complex128 )
          {
            v_7 = *(double *)v.data;
            v_imag_0 = *((double *)v.data + 1);
            runtime_printlock();
            s.real = v_7;
            s.imag = v_imag_0;
            runtime_printcomplex(s);
            runtime_printunlock();
            return;
          }
        }

        else if ( Hash == -1920832363 && v._type == &RTYPE_float32 )
        {
          v20 = *(float *)v.data;
          runtime_printlock();
          runtime_printfloat(v20);
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash == 1694305596 )
      {
        if ( v._type == &RTYPE_uint_0 )
        {
          v23 = *(_DWORD *)v.data;
          runtime_printlock();
          runtime_printuint(v23);
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash == 1810709754 && v._type == &RTYPE_int32 )
      {
        v24 = *(_DWORD *)v.data;
        runtime_printlock();
        runtime_printint(v24);
        runtime_printunlock();
        return;
      }
    }

    else if ( Hash > 1042483156 )
    {
      if ( Hash == 1138420276 )
      {
        if ( v._type == &RTYPE_int8 )
        {
          v_1 = *(_BYTE *)v.data;
          runtime_printlock();
          runtime_printint(v_1);
          runtime_printunlock();
          return;
        }
      }

      else if ( Hash == 1383266396 && v._type == &RTYPE_uintptr )
      {
        v21 = *(_DWORD *)v.data;
        runtime_printlock();
        runtime_printuint(v21);
        runtime_printunlock();
        return;
      }
    }

    else if ( Hash == 125357496 )
    {
      if ( v._type == &RTYPE_string )
      {
        runtime_printindented(*(string *)v.data);
        return;
      }
    }

    else if ( Hash == 1042483156 && v._type == &RTYPE_int16 )
    {
      v_5 = *(_WORD *)v.data;
      runtime_printlock();
      runtime_printint(v_5);
      runtime_printunlock();
      return;
    }

    runtime_printanycustomtype(v);
  }
  else
  {
    runtime_printlock();
    runtime_printstring((string)(*(unsigned int *)"\x8A\x890" | 0x300000000LL));
    runtime_printunlock();
  }
}
