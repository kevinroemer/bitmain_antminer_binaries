// net.newLink
net_Interface *__gostk net_newLink(syscall_IfInfomsg *ifim, _slice_syscall_NetlinkRouteAttr attrs)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint32 Flags; // r1
  int v6; // r2
  net_Interface *p_net_Interface; // r0
  syscall_IfInfomsg *v8; // r1
  syscall_NetlinkRouteAttr *array; // r2
  int i; // r3
  int Type; // r4
  uint8 *ptr; // r5
  signed __int32 len; // r6
  unsigned __int32 cap; // r7
  int v15; // r4
  int v16; // r4
  signed __int32 j; // r4
  uint8 *str; // r1
  net_Interface *v19; // r2
  signed __int32 v20; // r2
  signed __int32 v21; // r2
  string v22; // [sp+10h] [bp-18h]
  net_Flags v23; // [sp+18h] [bp-10h]
  int v24; // [sp+1Ch] [bp-Ch]
  net_Interface *ifi; // [sp+20h] [bp-8h]
  syscall_NetlinkRouteAttr *v26; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  Flags = ifim->Flags;
  v6 = (Flags & 1) != 0;
  if ( (Flags & 0x40) != 0 )
  {
    v6 = (unsigned __int8)v6 | 0x20;
  }

  if ( (Flags & 2) != 0 )
  {
    v6 |= 2u;
  }

  if ( (Flags & 8) != 0 )
  {
    v6 |= 4u;
  }

  if ( (Flags & 0x10) != 0 )
  {
    v6 |= 8u;
  }

  if ( (Flags & 0x1000) != 0 )
  {
    v6 |= 16u;
  }

  v23 = v6;
  p_net_Interface = (net_Interface *)runtime_newobject((internal_abi_Type *)&RTYPE_net_Interface);
  ifi = p_net_Interface;
  v8 = ifim;
  p_net_Interface->Index = ifim->Index;
  p_net_Interface->Flags = v23;
  array = attrs.array;
  for ( i = attrs.len; i > 0; --i )
  {
    Type = array->Attr.Type;
    ptr = array->Value.array;
    len = array->Value.len;
    cap = array->Value.cap;
    switch ( Type )
    {
      case 1:
        if ( len == 4 )
        {
          v15 = v8->Type;
          if ( v15 == 768 || v15 == 776 || v15 == 778 )
          {
            break;
          }
        }

        else if ( len == 16 )
        {
          v16 = v8->Type;
          if ( v16 == 769 || v16 == 823 )
          {
            break;
          }
        }

        for ( j = 0; j < len; ++j )
        {
          v2 = (uint8 **)ptr[j];
          if ( ptr[j] )
          {
            p_net_Interface->HardwareAddr.len = len;
            p_net_Interface->HardwareAddr.cap = cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v2 = ptr;
              v2[1] = p_net_Interface->HardwareAddr.array;
            }

            p_net_Interface->HardwareAddr.array = ptr;
            goto LABEL_x470;
          }
        }

        break;

      case 3:
        if ( cap < len - 1 )
        {
          v20 = array->Value.cap;
          runtime_panicSliceAcap();
        }

        v24 = i;
        v26 = array;
        v22 = runtime_slicebytetostring(nullptr, ptr, len - 1);
        str = v22.str;
        v19 = ifi;
        ifi->Name.len = v22.len;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = str;
          v2[1] = v19->Name.str;
        }

        v19->Name.str = str;
        p_net_Interface = v19;
        v8 = ifim;
        array = v26;
        i = v24;
        break;

      case 4:
        if ( cap < 4 )
        {
          v21 = array->Value.cap;
          runtime_panicSliceAcap();
        }

        p_net_Interface->MTU = *(_DWORD *)ptr;
        break;
    }

LABEL_x470:
    ++array;
  }

  return p_net_Interface;
}
