// runtime.printCgoTraceback
void __gostk runtime_printCgoTraceback(runtime_cgoCallers *callers)
{
  int v1; // r10
  int v2; // r1
  uintptr *v3; // r2
  int v4; // r0
  uintptr *v5; // r0
  int v6; // r1
  int v7; // r11
  int v8; // r11
  uintptr v9; // r1
  string s; // [sp+4h] [bp-34h]
  uintptr c; // [sp+14h] [bp-24h]
  int v12; // [sp+18h] [bp-20h]
  int v13; // [sp+18h] [bp-20h]
  runtime_cgoSymbolizerArg arg; // [sp+1Ch] [bp-1Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( runtime_cgoSymbolizer )
  {
    ((void (__fastcall *)(_DWORD, runtime_cgoSymbolizerArg *))loc_8ECB4)(0, &arg);
    v3 = (uintptr *)callers;
    v4 = 0;
    while ( v4 < 32 )
    {
      v8 = *(char *)v3;
      v9 = v3[v4];
      if ( !v9 )
      {
        break;
      }

      v13 = v4;
      runtime_printOneCgoTraceback(v9, (func_bool_comma_bool)&commitFrame, &arg);
      v4 = v13 + 1;
      v3 = (uintptr *)callers;
    }

    arg.pc = 0;
    runtime_callCgoSymbolizer(&arg);
  }
  else
  {
    v5 = (uintptr *)callers;
    v6 = 0;
    while ( v6 < 32 )
    {
      v7 = *(char *)v5;
      if ( !v5[v6] )
      {
        break;
      }

      v12 = v6;
      c = v5[v6];
      runtime_printlock();
      s.str = (uint8 *)"non-Go function at pc=";
      s.len = 22;
      runtime_printstring(s);
      runtime_printhex(c);
      runtime_printnl();
      runtime_printunlock();
      v6 = v12 + 1;
      v5 = (uintptr *)callers;
    }
  }
}
