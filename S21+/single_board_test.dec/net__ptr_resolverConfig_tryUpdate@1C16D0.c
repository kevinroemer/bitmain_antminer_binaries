// net.(*resolverConfig).tryUpdate
void __gostk net__ptr_resolverConfig_tryUpdate(net_resolverConfig *conf, string name)
{
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r11
  int v9; // r0
  int v10; // r0
  _BYTE o[48]; // [sp+4h] [bp-8Ch] BYREF
  char v12; // [sp+36h] [bp-5Ah]
  char elem; // [sp+37h] [bp-59h] BYREF
  time_Time now; // [sp+38h] [bp-58h] BYREF
  void *dst; // [sp+4Ch] [bp-44h]
  time_Time v16; // [sp+50h] [bp-40h] BYREF
  _DWORD v17[2]; // [sp+68h] [bp-28h] BYREF
  _BYTE v18[20]; // [sp+70h] [bp-20h] BYREF
  void (*v19[2])(void); // [sp+84h] [bp-Ch] BYREF
  void (**v20)(void); // [sp+8Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v20 = nullptr;
  v12 = 0;
  v19[0] = (void (*)(void))net__ptr_resolverConfig_init_fm;
  v19[1] = (void (*)(void))conf;
  v_low = SLOBYTE(conf->initOnce.done.v);
  LODWORD(v16.wall) = &conf->dnsConfig;
  sync__ptr_Once_Do(&conf->initOnce, v19);
  *(_DWORD *)o = &conf->dnsConfig;
  sync_atomic_LoadPointer();
  if ( !*(_BYTE *)(*(_DWORD *)&o[4] + 91) && runtime_selectnbsend((runtime_hchan_0 *)conf->ch, &elem) )
  {
    v17[0] = net__ptr_resolverConfig_tryUpdate_deferwrap1;
    v17[1] = conf;
    v20 = (void (**)(void))v17;
    v12 = 1;
    *(time_Time *)o = time_Now();
    ((void (*)(void))loc_8F0AC)();
    dst = &conf->lastChecked;
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&o[28] = time_Time_Add(*(time_Time *)o, -5000000000LL);
    v5 = ((int (*)(void))loc_8F0AC)();
    v6 = ((int (__fastcall *)(int, void *, char *))loc_8F0AC)(v5, dst, (char *)&v16.wall + 4);
    v7 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v6, (char *)&v16.wall + 4, o);
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v7, v18, &o[20]);
    o[40] = time_Time_After(*(time_Time *)o, *(time_Time *)&o[20]);
    if ( !o[40] )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, dst, &now);
      }

      ((void (*)(void))loc_8F0AC)();
      ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, (char *)&v16.wall + 4);
      *(retval_F25FC *)&o[8] = os_Stat(name);
      if ( !*(_DWORD *)&o[16] )
      {
        *(_DWORD *)&o[4] = (*(int (__gostk **)(_DWORD))(*(_DWORD *)&o[8] + 16))(*(_DWORD *)&o[12]);
        ((void (*)(void))loc_8F0AC)();
      }

      *(_DWORD *)o = v16.wall;
      sync_atomic_LoadPointer();
      v8 = (char)**(_BYTE **)&o[4];
      v9 = ((int (*)(void))loc_8F0AC)();
      v10 = ((int (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v9, (char *)&v16.wall + 4, o);
      ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v10, v18, &o[20]);
      o[40] = time_Time_Equal(*(time_Time *)o, *(time_Time *)&o[20]);
      if ( !o[40] )
      {
        *(_DWORD *)&o[8] = net_dnsReadConfig(name);
        sync_atomic_StorePointer((void **)v16.wall, *(void **)&o[8]);
      }
    }

    v12 = 0;
    (*v20)();
  }
}
