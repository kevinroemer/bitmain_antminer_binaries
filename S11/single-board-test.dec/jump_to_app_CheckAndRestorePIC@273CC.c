int __fastcall jump_to_app_CheckAndRestorePIC(int a1)
{
  int result; // r0
  unsigned __int8 v3; // [sp+17h] [bp+Fh] BYREF
  FILE *v4; // [sp+18h] [bp+10h]
  FILE *stream; // [sp+1Ch] [bp+14h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: chain[%d] PIC jump to app\n", "main.c", 2148, a1);
    }

    fclose(stream);
  }

  dsPIC33EP16GS202_jump_to_app_from_loader(a1);
  result = get_pic_software_version(a1, (int)&v3);
  if ( (unsigned int)log_level > 3 )
  {
    v4 = fopen(log_file, "a+");
    if ( v4 )
    {
      fprintf(v4, "%s:%d: Check chain[%d] PIC fw version=0x%02x\n", "main.c", 2153, a1, v3);
    }

    return fclose(v4);
  }

  return result;
}
