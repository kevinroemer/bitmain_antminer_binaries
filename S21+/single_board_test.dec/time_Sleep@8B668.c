// time.Sleep
void __gostk time_Sleep(int64 ns)
{
  _DWORD *v1; // r8
  char *v2; // r10
  int v3; // r1
  int v4; // r0
  char *v5; // r1
  char v6; // t1
  __int64 v7; // r0
  __int64 typ; // [sp+4h] [bp-14h]

  v3 = *((_DWORD *)v2 + 2);
  if ( ns >= 0 && (HIDWORD(ns) != 0 || (_DWORD)ns != 0) )
  {
    if ( !*((_DWORD *)v2 + 53) )
    {
      HIDWORD(typ) = runtime_newobject((internal_abi_Type *)&RTYPE_runtime_timer);
      v4 = HIDWORD(typ);
      *(_DWORD *)(HIDWORD(typ) + 28) = &off_323578;
      *(_DWORD *)(HIDWORD(typ) + 32) = &RTYPE__ptr_runtime_g;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v5 = v2;
        *v1 = v2;
      }
      else
      {
        v5 = v2;
      }

      *(_DWORD *)(v4 + 36) = v5;
      v6 = *v5;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v4;
        v1[1] = *((_DWORD *)v5 + 53);
      }

      *((_DWORD *)v5 + 53) = v4;
    }

    runtime_nanotime1();
    v7 = typ + ns;
    if ( (((unsigned __int64)(typ + ns) >> 32) & 2147483648) != 0LL )
    {
      v7 = 9223372036854775807LL;
    }

    *((_QWORD *)v2 + 27) = v7;
    runtime_gopark((func_ptr_runtime_g_comma_unsafe_Pointer_bool)&off_3236B4, nullptr, 19u, 14u, 1);
  }
}
