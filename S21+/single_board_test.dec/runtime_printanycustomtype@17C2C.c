// runtime.printanycustomtype
void __gostk runtime_printanycustomtype(interface__0 i)
{
  int v1; // r10
  int v2; // r1
  unsigned int Kind; // r0
  complex128 v4; // [sp+4h] [bp-50h]
  complex128 v5; // [sp+4h] [bp-50h]
  string v6; // [sp+8h] [bp-4Ch]
  unsigned __int8 v7; // [sp+15h] [bp-3Fh]
  char v8; // [sp+16h] [bp-3Eh]
  char v9; // [sp+17h] [bp-3Dh]
  unsigned __int16 v10; // [sp+18h] [bp-3Ch]
  __int16 v11; // [sp+1Ah] [bp-3Ah]
  double v12; // [sp+20h] [bp-34h]
  float64 v13; // [sp+28h] [bp-2Ch]
  double v14; // [sp+28h] [bp-2Ch]
  double v15; // [sp+28h] [bp-2Ch]
  float v16; // [sp+30h] [bp-24h]
  float v17; // [sp+30h] [bp-24h]
  unsigned int v18; // [sp+34h] [bp-20h]
  unsigned int v19; // [sp+38h] [bp-1Ch]
  unsigned int v; // [sp+3Ch] [bp-18h]
  uint64 v_4; // [sp+40h] [bp-14h]
  unsigned int v_4a; // [sp+40h] [bp-14h]
  unsigned int v_4b; // [sp+40h] [bp-14h]
  int v24; // [sp+44h] [bp-10h]
  int v25; // [sp+48h] [bp-Ch]
  uint8 *str; // [sp+4Ch] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = runtime_rtype_string((runtime_rtype)i._type);
  Kind = i._type->Kind_;
  str = v6.str;
  if ( Kind <= 8 )
  {
    if ( Kind > 4 )
    {
      if ( Kind > 6 )
      {
        if ( Kind == 7 )
        {
          v = *(_DWORD *)i.data;
          runtime_printlock();
          runtime_printstring(v6);
          runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
          runtime_printuint(v);
        }
        else
        {
          v7 = *(_BYTE *)i.data;
          runtime_printlock();
          runtime_printstring(v6);
          runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
          runtime_printuint(v7);
        }
      }

      else if ( Kind == 5 )
      {
        v24 = *(_DWORD *)i.data;
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printint(v24);
      }
      else
      {
        v_4 = *(_QWORD *)i.data;
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printint(v_4);
      }
    }
    else
    {
      if ( Kind <= 2 )
      {
        if ( Kind == 1 )
        {
          v9 = *(_BYTE *)i.data;
          runtime_printlock();
          runtime_printstring(v6);
          runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
          runtime_printbool(v9);
          runtime_printstring((string)(*(unsigned int *)asc_1840C | 0x100000000LL));
          runtime_printunlock();
          return;
        }

        if ( Kind == 2 )
        {
          v25 = *(_DWORD *)i.data;
          runtime_printlock();
          runtime_printstring(v6);
          runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
          runtime_printint(v25);
          runtime_printstring((string)(*(unsigned int *)asc_1840C | 0x100000000LL));
          runtime_printunlock();
          return;
        }

        goto LABEL_x1829C;
      }

      if ( Kind == 3 )
      {
        v8 = *(_BYTE *)i.data;
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printint(v8);
      }
      else
      {
        v11 = *(_WORD *)i.data;
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printint(v11);
      }
    }

LABEL_x18218:
    runtime_printstring((string)(*(unsigned int *)asc_1840C | 0x100000000LL));
    runtime_printunlock();
    return;
  }

  if ( Kind <= 12 )
  {
    if ( Kind > 10 )
    {
      if ( Kind == 11 )
      {
        v_4b = *(_DWORD *)i.data;
        v19 = *((_DWORD *)i.data + 1);
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printuint(__PAIR64__(v19, v_4b));
      }
      else
      {
        v18 = *(_DWORD *)i.data;
        runtime_printlock();
        runtime_printstring(v6);
        runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
        runtime_printuint(v18);
      }
    }

    else if ( Kind == 9 )
    {
      v10 = *(_WORD *)i.data;
      runtime_printlock();
      runtime_printstring(v6);
      runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
      runtime_printuint(v10);
    }
    else
    {
      v_4a = *(_DWORD *)i.data;
      runtime_printlock();
      runtime_printstring(v6);
      runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
      runtime_printuint(v_4a);
    }

    goto LABEL_x18218;
  }

  if ( Kind <= 14 )
  {
    if ( Kind == 13 )
    {
      v16 = *(float *)i.data;
      runtime_printlock();
      runtime_printstring(v6);
      runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
      runtime_printfloat(v16);
    }
    else
    {
      v13 = *(double *)i.data;
      runtime_printlock();
      runtime_printstring(v6);
      runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
      runtime_printfloat(v13);
    }

    goto LABEL_x18218;
  }

  switch ( Kind )
  {
    case 15u:
      v15 = *(float *)i.data;
      v17 = *((float *)i.data + 1);
      runtime_printlock();
      runtime_printstring(v6);
      v5.real = v15;
      v5.imag = v17;
      runtime_printcomplex(v5);
      runtime_printunlock();
      break;

    case 16u:
      v14 = *(double *)i.data;
      v12 = *((double *)i.data + 1);
      runtime_printlock();
      runtime_printstring(v6);
      v4.real = v14;
      v4.imag = v12;
      runtime_printcomplex(v4);
      runtime_printunlock();
      break;

    case 24u:
      runtime_printlock();
      runtime_printstring(v6);
      runtime_printstring((string)(*(unsigned int *)"9\x89" | 0x200000000LL));
      runtime_printunlock();
      runtime_printindented(*(string *)i.data);
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)";\x89" | 0x200000000LL));
      runtime_printunlock();
      break;

    default:
LABEL_x1829C:
      runtime_printlock();
      runtime_printstring((string)(*(unsigned int *)"X" | 0x100000000LL));
      runtime_printstring((string)__PAIR64__(v6.len, (unsigned int)str));
      runtime_printstring((string)(*(unsigned int *)"=\x89" | 0x200000000LL));
      runtime_printpointer(i.data);
      runtime_printunlock();
      return;
  }
}
