// net.(*nsswitchConfig).tryUpdate
void __gostk net__ptr_nsswitchConfig_tryUpdate(net_nsswitchConfig *conf)
{
  net_nssConf_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  int v_low; // r11
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int (*v8)(void); // r0
  int v9; // r0
  int wall; // r11
  int v11; // r0
  int v12; // r0
  net_nssConf_0 *v13; // r0
  net_nsswitchConfig *v14; // r1
  _BYTE o[48]; // [sp+4h] [bp-90h] BYREF
  char v16; // [sp+36h] [bp-5Eh]
  char elem; // [sp+37h] [bp-5Dh] BYREF
  net_nssConf_0 *nssConf; // [sp+38h] [bp-5Ch]
  time_Time now; // [sp+3Ch] [bp-58h] BYREF
  sync_Mutex *m; // [sp+50h] [bp-44h]
  void *dst; // [sp+54h] [bp-40h]
  time_Time mtime; // [sp+58h] [bp-3Ch] BYREF
  _DWORD v23[2]; // [sp+6Ch] [bp-28h] BYREF
  _BYTE v24[20]; // [sp+74h] [bp-20h] BYREF
  void (*f[2])(void); // [sp+88h] [bp-Ch] BYREF
  void (**v26)(void); // [sp+90h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v26 = nullptr;
  v16 = 0;
  f[0] = (void (*)(void))net__ptr_nsswitchConfig_init_fm;
  f[1] = (void (*)(void))conf;
  v_low = SLOBYTE(conf->initOnce.done.v);
  sync__ptr_Once_Do(&conf->initOnce, f);
  if ( runtime_selectnbsend((runtime_hchan_0 *)conf->ch, &elem) )
  {
    v23[0] = net__ptr_nsswitchConfig_tryUpdate_deferwrap1;
    v23[1] = conf;
    v26 = (void (**)(void))v23;
    v16 = 1;
    *(time_Time *)o = time_Now();
    ((void (*)(void))loc_8F0AC)();
    dst = &conf->lastChecked;
    ((void (*)(void))loc_8F0AC)();
    *(time_Time *)&o[28] = time_Time_Add(*(time_Time *)o, -5000000000LL);
    v5 = ((int (*)(void))loc_8F0AC)();
    v6 = ((int (__fastcall *)(int, void *, time_Time *))loc_8F0AC)(v5, dst, &mtime);
    v7 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v6, &mtime, o);
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v7, v24, &o[20]);
    o[40] = time_Time_After(*(time_Time *)o, *(time_Time *)&o[20]);
    if ( o[40] )
    {
      goto LABEL_xE5C;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, dst, &now);
    }

    ((void (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(_DWORD, time_Time *))loc_8ECBC)(0, &mtime);
    *(_DWORD *)o = "/etc/nsswitch.conf";
    *(_DWORD *)&o[4] = 18;
    *(retval_F25FC *)&o[8] = os_Stat(*(string *)o);
    if ( !*(_DWORD *)&o[16] )
    {
      v8 = *(int (**)(void))(*(_DWORD *)&o[8] + 16);
      *(_DWORD *)o = *(_DWORD *)&o[12];
      v9 = v8();
      ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v9, &o[4], &mtime);
    }

    wall = conf->nssConf->mtime.wall;
    v11 = ((int (*)(void))loc_8F0AC)();
    v12 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v11, &mtime, o);
    ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v12, v24, &o[20]);
    o[40] = time_Time_Equal(*(time_Time *)o, *(time_Time *)&o[20]);
    if ( o[40] )
    {
LABEL_xE5C:
      v16 = 0;
      (*v26)();
    }
    else
    {
      *(_DWORD *)o = "/etc/nsswitch.conf";
      *(_DWORD *)&o[4] = 18;
      *(_DWORD *)&o[8] = net_parseNSSConfFile(*(string *)o);
      m = &conf->mu;
      nssConf = *(net_nssConf_0 **)&o[8];
      sync__ptr_Mutex_Lock(&conf->mu);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v13 = nssConf;
        *v1 = nssConf;
        v14 = conf;
        v1[1] = conf->nssConf;
      }
      else
      {
        v13 = nssConf;
        v14 = conf;
      }

      v14->nssConf = v13;
      sync__ptr_Mutex_Unlock(m);
      v16 = 0;
      (*v26)();
    }
  }
}
