// type:.eq.[27]vendor/golang.org/x/sys/cpu.option
bool __gostk type__eq__27_vendor_golang_org_x_sys_cpu_option(
        vendor_golang_org_x_sys_cpu_option (*p)[27],
        vendor_golang_org_x_sys_cpu_option (*q)[27])
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_sys_cpu_option *v4; // r0
  vendor_golang_org_x_sys_cpu_option *v5; // r1
  int i; // r2
  vendor_golang_org_x_sys_cpu_option *v7; // r3
  vendor_golang_org_x_sys_cpu_option *v8; // r4
  vendor_golang_org_x_sys_cpu_option *v9; // r4
  vendor_golang_org_x_sys_cpu_option *v10; // r3
  vendor_golang_org_x_sys_cpu_option *v11; // r4
  vendor_golang_org_x_sys_cpu_option *v12; // r3
  vendor_golang_org_x_sys_cpu_option *v13; // r4
  vendor_golang_org_x_sys_cpu_option *v14; // r3
  int v15; // r2
  uint8 *str; // r4
  __int32 len; // r5
  uint8 *v19; // r5
  uint8 *v20; // [sp+4h] [bp-14h]
  uint8 *v21; // [sp+4h] [bp-14h]
  uint8 *v22; // [sp+8h] [bp-10h]
  uint8 *v23; // [sp+8h] [bp-10h]
  __int32 v24; // [sp+Ch] [bp-Ch]
  __int32 v25; // [sp+Ch] [bp-Ch]
  bool v26; // [sp+10h] [bp-8h]
  int v27; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = (vendor_golang_org_x_sys_cpu_option *)q;
  v5 = (vendor_golang_org_x_sys_cpu_option *)p;
  for ( i = 0; i < 24; i += 4 )
  {
    v7 = &(*p)[i];
    v8 = &(*q)[i];
    if ( v7->Name.len != v8->Name.len )
    {
      return 0;
    }

    if ( v8->Feature != v7->Feature )
    {
      return 0;
    }

    if ( !(v8->Specified ^ v7->Specified ^ 1) )
    {
      return 0;
    }

    if ( !(v8->Enable ^ v7->Enable ^ 1) )
    {
      return 0;
    }

    if ( !(v8->Required ^ v7->Required ^ 1) )
    {
      return 0;
    }

    v9 = &(*p)[i + 1];
    v10 = &(*q)[i + 1];
    if ( v9->Name.len != v10->Name.len )
    {
      return 0;
    }

    if ( v10->Feature != v9->Feature )
    {
      return 0;
    }

    if ( !(v10->Specified ^ v9->Specified ^ 1) )
    {
      return 0;
    }

    if ( !(v10->Enable ^ v9->Enable ^ 1) )
    {
      return 0;
    }

    if ( !(v10->Required ^ v9->Required ^ 1) )
    {
      return 0;
    }

    v11 = &(*p)[i + 2];
    v12 = &(*q)[i + 2];
    if ( v11->Name.len != v12->Name.len )
    {
      return 0;
    }

    if ( v12->Feature != v11->Feature )
    {
      return 0;
    }

    if ( !(v12->Specified ^ v11->Specified ^ 1) )
    {
      return 0;
    }

    if ( !(v12->Enable ^ v11->Enable ^ 1) )
    {
      return 0;
    }

    if ( !(v12->Required ^ v11->Required ^ 1) )
    {
      return 0;
    }

    v13 = &(*p)[i + 3];
    v14 = &(*q)[i + 3];
    if ( v14->Name.len != v13->Name.len
      || v14->Feature != v13->Feature
      || !(v14->Specified ^ v13->Specified ^ 1)
      || !(v14->Enable ^ v13->Enable ^ 1)
      || !(v14->Required ^ v13->Required ^ 1) )
    {
      return 0;
    }
  }

  if ( (*q)[24].Name.len != (*p)[24].Name.len
    || (*q)[24].Feature != (*p)[24].Feature
    || !((*q)[24].Specified ^ (*p)[24].Specified ^ 1)
    || !((*q)[24].Enable ^ (*p)[24].Enable ^ 1)
    || !((*q)[24].Required ^ (*p)[24].Required ^ 1)
    || (*p)[25].Name.len != (*q)[25].Name.len
    || (*q)[25].Feature != (*p)[25].Feature
    || !((*q)[25].Specified ^ (*p)[25].Specified ^ 1)
    || !((*q)[25].Enable ^ (*p)[25].Enable ^ 1)
    || !((*q)[25].Required ^ (*p)[25].Required ^ 1)
    || (*q)[26].Name.len != (*p)[26].Name.len
    || (*q)[26].Feature != (*p)[26].Feature
    || !((*p)[26].Specified ^ (*q)[26].Specified ^ 1)
    || !((*p)[26].Enable ^ (*q)[26].Enable ^ 1)
    || !((*q)[26].Required ^ (*p)[26].Required ^ 1) )
  {
    return 0;
  }

  v15 = 0;
  while ( v15 < 26 )
  {
    v27 = v15;
    str = v4[v15].Name.str;
    len = v5[v15].Name.len;
    v20 = v5[v15].Name.str;
    runtime_memequal();
    if ( !v26 )
    {
      return 0;
    }

    v19 = (*p)[v27 + 1].Name.str;
    v22 = (*q)[v27 + 1].Name.str;
    v24 = (*p)[v27 + 1].Name.len;
    runtime_memequal();
    v15 = v27 + 2;
    v4 = (vendor_golang_org_x_sys_cpu_option *)q;
    v5 = (vendor_golang_org_x_sys_cpu_option *)p;
  }

  v21 = v5[26].Name.str;
  v23 = v4[26].Name.str;
  v25 = v5[26].Name.len;
  runtime_memequal();
  return v26;
}
