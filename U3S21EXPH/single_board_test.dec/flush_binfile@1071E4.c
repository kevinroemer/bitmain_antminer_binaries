void flush_binfile()
{
  char *data; // r2
  int v1; // r0
  int v2; // r1
  int v3; // r2
  char *midstate; // r5
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1
  int v9; // r2
  int v10; // r3
  pattern_struct_in_file work; // [sp+0h] [bp+0h] BYREF
  FILE *output_fp; // [sp+30h] [bp+30h]
  int i; // [sp+34h] [bp+34h]

  output_fp = fopen("/mnt/card/pattern_1midstate_super.bin", "w");
  for ( i = 0; Local_Config_Information->Hash_Board.Big_Core_Num > i; ++i )
  {
    memset(&work, 0, sizeof(work));
    data = g_asic_unique_nonce[i].data;
    v1 = *(_DWORD *)data;
    v2 = *((_DWORD *)data + 1);
    v3 = *((_DWORD *)data + 2);
    *(_DWORD *)work.data = v1;
    *(_DWORD *)&work.data[4] = v2;
    *(_DWORD *)&work.data[8] = v3;
    midstate = g_asic_unique_nonce[i].midstate;
    v5 = *((_DWORD *)midstate + 1);
    v6 = *((_DWORD *)midstate + 2);
    v7 = *((_DWORD *)midstate + 3);
    *(_DWORD *)work.midstate = *(_DWORD *)midstate;
    *(_DWORD *)&work.midstate[4] = v5;
    *(_DWORD *)&work.midstate[8] = v6;
    *(_DWORD *)&work.midstate[12] = v7;
    v8 = *((_DWORD *)midstate + 5);
    v9 = *((_DWORD *)midstate + 6);
    v10 = *((_DWORD *)midstate + 7);
    *(_DWORD *)&work.midstate[16] = *((_DWORD *)midstate + 4);
    *(_DWORD *)&work.midstate[20] = v8;
    *(_DWORD *)&work.midstate[24] = v9;
    *(_DWORD *)&work.midstate[28] = v10;
    work.nonce = g_asic_unique_nonce[i].nonce;
    sub_4B3FC(&work, 1u, 48u, output_fp);
  }
}
