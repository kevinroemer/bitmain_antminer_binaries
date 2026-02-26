// syscall.NetlinkRIB
// local variable allocation has failed, the output may be wrong!
retval_C9270 __gostk syscall_NetlinkRIB(int proto, int family)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  syscall_SockaddrNetlink *p_syscall_SockaddrNetlink; // r0
  int v6; // r0
  unsigned __int32 v7; // r0
  signed __int32 v8; // r1
  uint8 *v9; // r2
  int len; // r3
  int cap; // r4
  uint8 *array; // r5
  syscall_NetlinkMessage *v13; // r0
  int v14; // r3
  _DWORD *v15; // r4
  int v16; // r3
  _slice_uint8 domain; // [sp+4h] [bp-B8h]
  syscall_Sockaddr_0 typb; // [sp+8h] [bp-B4h]
  retval_CB0FC typ; // [sp+8h] [bp-B4h]
  interface__0 typa; // [sp+8h] [bp-B4h]
  _slice_uint8 typd; // [sp+8h] [bp-B4h]
  _slice_uint8 p; // [sp+10h] [bp-ACh]
  retval_C98BC pa; // [sp+10h] [bp-ACh]
  syscall_Sockaddr_0 p_8a; // [sp+18h] [bp-A4h]
  retval_CBD1C p_8; // [sp+18h] [bp-A4h]
  _slice_uint8 p_8b; // [sp+18h] [bp-A4h]
  error_0 v27; // [sp+20h] [bp-9Ch]
  signed __int32 tab_len; // [sp+2Ch] [bp-90h]
  signed __int32 tab_lena; // [sp+2Ch] [bp-90h]
  unsigned __int32 tab_cap; // [sp+30h] [bp-8Ch]
  signed __int32 tab_capa; // [sp+30h] [bp-8Ch]
  unsigned __int32 v32; // [sp+34h] [bp-88h]
  int nr; // [sp+38h] [bp-84h]
  int s; // [sp+3Ch] [bp-80h]
  runtime__defer_0 v35; // [sp+40h] [bp-7Ch] BYREF
  runtime__defer_0 d; // [sp+58h] [bp-64h] BYREF
  _DWORD v37[2]; // [sp+70h] [bp-4Ch] BYREF
  uint8 *tab_array; // [sp+78h] [bp-44h]
  syscall_SockaddrNetlink *sa; // [sp+7Ch] [bp-40h]
  _slice_uint8 b; // [sp+80h] [bp-3Ch]
  int v41; // [sp+8Ch] [bp-30h]
  int v42; // [sp+90h] [bp-2Ch]
  _DWORD *data; // [sp+A0h] [bp-1Ch]
  syscall_NetlinkMessage *v44; // [sp+A4h] [bp-18h]
  uint8 **v45; // [sp+A8h] [bp-14h]
  _DWORD v46[4]; // [sp+ACh] [bp-10h] BYREF
  retval_C9270 result; // [sp+C8h] [bp+Ch]
  _slice_uint8 typc; // 0:^8.12

  v3 = *(_DWORD *)(v2 + 8);
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1 = 0;
  p = (_slice_uint8)syscall_socket(16, 524291, 0);
  if ( p.len )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = *(error_0 *)&p.len;
    runtime_deferreturn();
  }
  else
  {
    s = (int)p.array;
    v37[0] = syscall_NetlinkRIB_deferwrap1;
    v37[1] = p.array;
    d.fn = (func)v37;
    runtime_deferprocStack(&d);
    if ( v4 )
    {
      runtime_deferreturn();
    }
    else
    {
      p_syscall_SockaddrNetlink = (syscall_SockaddrNetlink *)runtime_newobject((internal_abi_Type *)&RTYPE_syscall_SockaddrNetlink);
      sa = p_syscall_SockaddrNetlink;
      p_syscall_SockaddrNetlink->Family = 16;
      typb.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrNetlink_comma_syscall_Sockaddr;
      typb.data = p_syscall_SockaddrNetlink;
      typ.err = syscall_Bind((int)p.array, typb);
      if ( typ.err.tab )
      {
        goto LABEL_x9474;
      }

      typc = syscall_newNetlinkRouteRequest(proto, 1, family);
      p_8a.tab = (internal_abi_ITab *)go_itab__ptr_syscall_SockaddrNetlink_comma_syscall_Sockaddr;
      p_8a.data = sa;
      v27 = syscall_Sendto(s, typc, 0, p_8a);
      if ( v27.tab )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1 = v27;
        runtime_deferreturn();
        return result;
      }

      typ = syscall_Getsockname(s);
      if ( typ.err.tab )
      {
LABEL_x9474:
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1 = typ.err;
        runtime_deferreturn();
        return result;
      }

      if ( (RTYPE **)typ.sa.tab == go_itab__ptr_syscall_SockaddrNetlink_comma_syscall_Sockaddr )
      {
        data = typ.sa.data;
        typa = sync__ptr_Pool_Get(syscall_pageBufPool);
        if ( typa._type != &RTYPE__ptr__slice_uint8 )
        {
          runtime_panicdottypeE(
            typa._type,
            (internal_abi_Type *)&RTYPE__ptr__slice_uint8,
            (internal_abi_Type *)&RTYPE_interface_);
        }

        v45 = (uint8 **)typa.data;
        v46[0] = syscall_NetlinkRIB_deferwrap2;
        v46[1] = syscall_pageBufPool;
        v46[2] = &RTYPE__ptr__slice_uint8;
        v46[3] = typa.data;
        v35.fn = (func)v46;
        runtime_deferprocStack(&v35);
        if ( v6 )
        {
          runtime_deferreturn();
        }
        else
        {
          v7 = 0;
          v8 = 0;
          v9 = nullptr;

LABEL_x9528:
          tab_cap = v7;
          tab_len = v8;
          tab_array = v9;
          v32 = (unsigned __int32)v45[2];
          b.array = *v45;
          typd.array = b.array;
          typd.len = (signed __int32)v45[1];
          typd.cap = v32;
          p_8 = syscall_Recvfrom(s, typd, 0);
          if ( p_8.err.tab )
          {
            result._r0.array = nullptr;
            result._r0.len = 0;
            result._r0.cap = 0;
            result._r1 = p_8.err;
            runtime_deferreturn();
          }

          else if ( p_8.n < 16 )
          {
LABEL_x9714:
            result._r0.array = nullptr;
            result._r0.len = 0;
            result._r0.cap = 0;
            result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
            result._r1.data = &unk_374734;
            runtime_deferreturn();
          }
          else
          {
            if ( p_8.n > v32 )
            {
              runtime_panicSliceAcap();
            }

            nr = p_8.n;
            len = tab_len + p_8.n;
            cap = tab_cap;
            if ( tab_cap < tab_len + p_8.n )
            {
              p_8b = (_slice_uint8)runtime_growslice(
                                     tab_array,
                                     tab_len + p_8.n,
                                     tab_cap,
                                     p_8.n,
                                     (internal_abi_Type *)&RTYPE_uint8);
              len = p_8b.len;
              array = p_8b.array;
              cap = p_8b.cap;
            }
            else
            {
              array = tab_array;
            }

            tab_capa = cap;
            tab_lena = len;
            tab_array = array;
            runtime_memmove();
            domain.array = b.array;
            *(_QWORD *)&domain.len = __PAIR64__(v32, nr);
            pa = syscall_ParseNetlinkMessage(domain);
            if ( pa._r1.tab )
            {
              result._r0.array = nullptr;
              result._r0.len = 0;
              result._r0.cap = 0;
              result._r1 = pa._r1;
              runtime_deferreturn();
            }
            else
            {
              v13 = pa._r0.array;
              v14 = pa._r0.len;
              v15 = data;
              while ( 1 )
              {
                if ( v14 <= 0 )
                {
                  v7 = tab_capa;
                  v8 = tab_lena;
                  v9 = tab_array;
                  goto LABEL_x9528;
                }

                v44 = v13;
                ((void (*)(void))loc_8F09C)();
                if ( v41 != 1 || v15[1] != v42 )
                {
                  goto LABEL_x9714;
                }

                if ( LOWORD(b.cap) == 3 )
                {
                  break;
                }

                if ( LOWORD(b.cap) == 2 )
                {
                  goto LABEL_x9714;
                }

                v13 = v44 + 1;
                v14 = v16 - 1;
              }

              result._r0.array = tab_array;
              result._r0.len = tab_lena;
              result._r0.cap = tab_capa;
              result._r1.tab = nullptr;
              result._r1.data = nullptr;
              runtime_deferreturn();
            }
          }
        }
      }
      else
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
        result._r1.data = &unk_374734;
        runtime_deferreturn();
      }
    }
  }

  return result;
}
