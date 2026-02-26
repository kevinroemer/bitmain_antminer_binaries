// net.(*UDPAddr).String
string __gostk net__ptr_UDPAddr_String(net_UDPAddr *a)
{
  int v1; // r10
  int v2; // r1
  net_UDPAddr *v3; // r0
  __int32 len; // r1
  uint8 *str; // r2
  uint8 *v6; // r1
  __int32 v7; // r0
  string v8; // kr08_8
  string v10; // kr10_8
  string ip_4; // [sp+8h] [bp-68h]
  string a1; // [sp+10h] [bp-60h]
  int a1a; // [sp+10h] [bp-60h]
  runtime_tmpBuf buf; // [sp+30h] [bp-40h] BYREF
  __int32 v16; // [sp+50h] [bp-20h]
  __int32 v17; // [sp+54h] [bp-1Ch]
  __int32 v18; // [sp+58h] [bp-18h]
  __int32 v19; // [sp+5Ch] [bp-14h]
  string a0; // [sp+60h] [bp-10h]
  string v21; // [sp+68h] [bp-8h]
  string result; // [sp+78h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = a;
  if ( a )
  {
    if ( a->IP.len )
    {
      a1 = net_IP_String(a->IP);
      len = a1.len;
      str = a1.str;
      v3 = a;
    }
    else
    {
      len = 0;
      str = nullptr;
    }

    a0.str = str;
    v16 = len;
    if ( v3->Zone.len )
    {
      ip_4 = internal_itoa_Itoa(v3->Port);
      v6 = a->Zone.str;
      v7 = a->Zone.len;
      v18 = ip_4.len;
      v21.str = ip_4.str;
      v8 = runtime_concatstring3(
             (runtime_tmpBuf *)buf,
             (string)__PAIR64__(v16, (unsigned int)a0.str),
             (string)(*(unsigned int *)"\x98" | 0x100000000LL),
             (string)__PAIR64__(v7, (unsigned int)v6));
      v19 = v8.len;
      v21.len = (__int32)v8.str;
      internal_bytealg_IndexByteString();
      if ( a1a < 0 )
      {
        return runtime_concatstring3(
                 nullptr,
                 (string)__PAIR64__(v19, v21.len),
                 (string)(*(unsigned int *)"@" | 0x100000000LL),
                 (string)__PAIR64__(v18, (unsigned int)v21.str));
      }
      else
      {
        return runtime_concatstring4(
                 nullptr,
                 (string)(*(unsigned int *)asc_1D885C | 0x100000000LL),
                 (string)__PAIR64__(v19, v21.len),
                 (string)(*(unsigned int *)"\xFD\x88" | 0x200000000LL),
                 (string)__PAIR64__(v18, (unsigned int)v21.str));
      }
    }
    else
    {
      v10 = internal_itoa_Itoa(v3->Port);
      v17 = v10.len;
      a0.len = (__int32)v10.str;
      internal_bytealg_IndexByteString();
      if ( (int)a1.str < 0 )
      {
        return runtime_concatstring3(
                 nullptr,
                 (string)__PAIR64__(v16, (unsigned int)a0.str),
                 (string)(*(unsigned int *)"@" | 0x100000000LL),
                 (string)__PAIR64__(v17, a0.len));
      }
      else
      {
        return runtime_concatstring4(
                 nullptr,
                 (string)(*(unsigned int *)asc_1D885C | 0x100000000LL),
                 (string)__PAIR64__(v16, (unsigned int)a0.str),
                 (string)(*(unsigned int *)"\xFD\x88" | 0x200000000LL),
                 (string)__PAIR64__(v17, a0.len));
      }
    }
  }
  else
  {
    result.str = (uint8 *)"<nil>";
    result.len = 5;
  }

  return result;
}
