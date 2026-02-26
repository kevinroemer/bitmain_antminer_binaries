// runtime.preprintpanics
void __gostk runtime_preprintpanics(runtime__panic_0 *p)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  internal_abi_Type *type; // r2
  void *v6; // r0
  runtime__panic_0 *v7; // r2
  void *v8; // r0
  runtime__panic_0 *v9; // r2
  __int64 val; // [sp+8h] [bp-20h]
  string vala; // [sp+8h] [bp-20h]
  string val_4; // [sp+Ch] [bp-1Ch]
  void *data; // [sp+1Ch] [bp-Ch]
  runtime__panic_0 *v14; // [sp+20h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  while ( p )
  {
    type = p->arg._type;
    if ( type )
    {
      v14 = p;
      data = p->arg.data;
      val_4 = (string)runtime_interfaceSwitch(&runtime__interfaceSwitch_0, type);
      if ( val_4.str )
      {
        if ( val_4.str == (uint8 *)1 )
        {
          val = (unsigned int)(*(int (__gostk **)(void *))(val_4.len + 12))(data) | 0x100000000LL;
          v6 = runtime_convTstring((string)val);
          v7 = v14;
          v14->arg._type = (internal_abi_Type *)&RTYPE_string;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v1 = v6;
            v1[1] = v7->arg.data;
          }

          v7->arg.data = v6;
          p = v7;
        }
        else
        {
          p = v14;
        }
      }
      else
      {
        vala = (string)(unsigned int)(*(int (__gostk **)(void *))(val_4.len + 12))(data);
        v8 = runtime_convTstring(vala);
        v9 = v14;
        v14->arg._type = (internal_abi_Type *)&RTYPE_string;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = v8;
          v1[1] = v9->arg.data;
        }

        v9->arg.data = v8;
        p = v9;
      }
    }

    p = p->link;
  }

  runtime_preprintpanics_func1();
}
