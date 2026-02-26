int __fastcall jump_to_app_CheckAndRestorePIC_T9_18(int a1)
{
  FILE *v2; // r0
  FILE *v3; // r7
  FILE *v4; // r0
  FILE *v5; // r5
  int result; // r0
  FILE *v7; // r0
  FILE *v8; // r4
  _BYTE v9[5]; // [sp+17h] [bp-5h] BYREF

  if ( (unsigned int)log_level > 1 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(
        v2,
        "%s:%d:%s: chain[%d] PIC jump to app\n",
        "driver-btm-c5.c",
        1767,
        "jump_to_app_CheckAndRestorePIC_T9_18",
        a1);
    }

    fclose(v3);
    if ( (unsigned int)log_level > 3 )
    {
      v4 = fopen(log_file, "a+");
      v5 = v4;
      if ( v4 )
      {
        fprintf(
          v4,
          "%s:%d:%s: chain[%d] PIC jump to app\n",
          "driver-btm-c5.c",
          1768,
          "jump_to_app_CheckAndRestorePIC_T9_18",
          a1);
      }

      fclose(v5);
    }
  }

  dsPIC33EP16GS202_jump_to_app_from_loader((unsigned __int8)a1);
  result = dsPIC33EP16GS202_get_pic_sw_version((unsigned __int8)a1, v9);
  if ( (unsigned int)log_level > 3 )
  {
    v7 = fopen(log_file, "a+");
    v8 = v7;
    if ( v7 )
    {
      fprintf(
        v7,
        "%s:%d:%s: Check chain[%d] PIC fw version=0x%02x\n",
        "driver-btm-c5.c",
        1773,
        "jump_to_app_CheckAndRestorePIC_T9_18",
        a1,
        v9[0]);
    }

    return fclose(v8);
  }

  return result;
}
