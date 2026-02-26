// fmt.intFromArg
retval_104858 __gostk fmt_intFromArg(_slice_interface__0 a, int argNum)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  internal_abi_Type *type; // r2
  int *data; // r1
  int v7; // r4
  int v8; // r1
  char v9; // r2
  char v10; // r5
  bool v11; // zf
  unsigned int v12; // r3
  int v13; // r3
  _BOOL4 v14; // r3
  int v15; // r5
  internal_abi_Type *v16; // [sp+Ch] [bp-8h]
  retval_104858 result; // [sp+28h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = argNum;
  if ( a.len <= argNum )
  {
    v8 = 0;
    v9 = 0;
  }
  else
  {
    if ( a.len <= (unsigned int)argNum )
    {
      runtime_panicIndex();
    }

    type = a.array[argNum]._type;
    data = (int *)a.array[argNum].data;
    if ( type == &RTYPE_int )
    {
      v7 = *data;
    }
    else
    {
      v7 = 0;
    }

    if ( type == &RTYPE_int )
    {
      v8 = v7;
      v9 = 1;
    }
    else
    {
      if ( type )
      {
        v16 = a.array[argNum]._type;
        v10 = type->Kind_ & 0x1F;
        if ( (type->Kind_ & 0x20) == 0 )
        {
          v10 |= 128u;
        }

        v11 = type == &RTYPE_int;
      }
      else
      {
        v11 = &RTYPE_int == nullptr;
        v10 = 0;
        data = nullptr;
      }

      v9 = v11;
      v12 = v10 & 0x1F;
      if ( v12 - 2 > 4 )
      {
        if ( v12 - 7 > 5 )
        {
          v8 = v7;
        }
        else
        {
          if ( v12 > 9 )
          {
            if ( v12 == 10 )
            {
              v8 = *data;
              v15 = 0;
            }

            else if ( v12 == 11 )
            {
              v15 = data[1];
              v8 = *data;
            }
            else
            {
              v8 = *data;
              v15 = 0;
            }
          }

          else if ( v12 == 7 )
          {
            v8 = *data;
            v15 = 0;
          }
          else
          {
            if ( v12 == 8 )
            {
              v8 = *(unsigned __int8 *)data;
            }
            else
            {
              v8 = *(unsigned __int16 *)data;
            }

            v15 = 0;
          }

          if ( v15 > 0 || v15 == 0 )
          {
            if ( v15 == v8 >> 31 )
            {
              v9 = 1;
            }
            else
            {
              v8 = v7;
            }
          }
          else
          {
            v8 = v7;
          }
        }
      }
      else
      {
        if ( v12 > 3 )
        {
          if ( v12 == 4 )
          {
            v8 = *(__int16 *)data;
            v13 = v8 >> 31;
          }

          else if ( v12 == 5 )
          {
            v8 = *data;
            v13 = v8 >> 31;
          }
          else
          {
            v13 = data[1];
            v8 = *data;
          }
        }
        else
        {
          if ( v12 == 2 )
          {
            v8 = *data;
          }
          else
          {
            v8 = *(char *)data;
          }

          v13 = v8 >> 31;
        }

        v14 = v13 == v8 >> 31;
        if ( !v14 )
        {
          v8 = v7;
        }

        v9 = v11 || v14;
      }
    }

    if ( (unsigned int)(v8 + 1000000) > 2000000 )
    {
      v8 = 0;
      v9 = 0;
    }

    v4 = argNum + 1;
  }

  result.num = v8;
  result.isInt = v9;
  result.newArgNum = v4;
  return result;
}
