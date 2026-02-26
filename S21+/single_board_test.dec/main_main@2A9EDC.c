// main.main
void __gostk __noreturn main_main()
{
  int v0; // r10
  int v1; // r1
  string fn; // [sp+4h] [bp-50h]
  io_Writer_0 fna; // [sp+4h] [bp-50h]
  string fnb; // [sp+4h] [bp-50h]
  io_Writer_0 fnc; // [sp+4h] [bp-50h]
  error_0 v6; // [sp+8h] [bp-4Ch]
  _slice_interface__0 f; // [sp+Ch] [bp-48h]
  _slice_string fa; // [sp+Ch] [bp-48h]
  _slice_interface__0 fb; // [sp+Ch] [bp-48h]
  os_exec_Cmd_0 *c; // [sp+18h] [bp-3Ch]
  _ptr_internal_abi_Type Type; // [sp+24h] [bp-30h] BYREF
  void *data; // [sp+28h] [bp-2Ch]
  _DWORD v13[2]; // [sp+2Ch] [bp-28h] BYREF
  _DWORD v14[8]; // [sp+34h] [bp-20h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  runtime_newproc((runtime_funcval *)&stru_323154);
  time_AfterFunc(300000000000LL, (func)&off_323160);
  while ( 1 )
  {
    fn.str = (uint8 *)"cminer";
    fn.len = 6;
    if ( !main_isProcessRunning(fn)._r0 )
    {
      v13[0] = &RTYPE_string;
      v13[1] = &sCminerSetup;
      fna.tab = (internal_abi_ITab *)"xW-";
      fna.data = os_Stdout;
      f.array = (interface__0 *)v13;
      *(_QWORD *)&f.len = 4294967297LL;
      fmt_Fprintln(fna, f);
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, v14);
      v14[1] = 16;
      v14[0] = "/mnt/card/cminer";
      v14[3] = 1;
      v14[2] = ">";
      v14[5] = 9;
      v14[4] = "/dev/null";
      v14[7] = 1;
      v14[6] = "&";
      fnb.str = (uint8 *)"nohup";
      fnb.len = 5;
      fa.array = (string *)v14;
      *(_QWORD *)&fa.len = 17179869188LL;
      c = os_exec_Command(fnb, fa);
      v6 = os_exec__ptr_Cmd_Run(c);
      if ( v6.tab )
      {
        Type = nullptr;
        data = nullptr;
        Type = v6.tab->Type;
        data = v6.data;
        fnc.tab = (internal_abi_ITab *)"xW-";
        fnc.data = os_Stdout;
        fb.array = (interface__0 *)&Type;
        *(_QWORD *)&fb.len = 4294967297LL;
        fmt_Fprintln(fnc, fb);
      }
    }

    time_Sleep(3000000000LL);
  }
}
