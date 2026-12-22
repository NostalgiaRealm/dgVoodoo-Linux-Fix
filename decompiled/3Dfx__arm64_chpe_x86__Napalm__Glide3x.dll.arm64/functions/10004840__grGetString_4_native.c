/*
 * _grGetString@4_native at 10004840
 * undefined _grGetString@4_native(void)
 * Address ranges: 10004840-10004947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * _grGetString_4_native(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  ulonglong uVar4;
  
  if (param_1 == 0xa0) {
    uVar1 = FUN_1000d7b8();
    iVar2 = FUN_1000f900(uVar1);
    pcVar3 = (&PTR_s_GETGAMMA_100b45b4)[iVar2 * 6];
  }
  else if (param_1 == 0xa1) {
    uVar1 = FUN_1000d7b8();
    iVar2 = FUN_1000f900(uVar1);
    pcVar3 = (&PTR_s_Voodoo_Graphics__tm__100b45b0)[iVar2 * 6];
    if (*pcVar3 == '\0') {
      iVar2 = FUN_1000d7b8();
      uVar4 = FUN_1000e220(iVar2);
      if ((uVar4 & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x822);
      }
      pcVar3 = (char *)0x100aa5a8;
      if (iVar2 == 2) {
        pcVar3 = &DAT_100aa5b8;
      }
    }
  }
  else if (param_1 == 0xa2) {
    pcVar3 = s_Glide_100aa5c8;
  }
  else if (param_1 == 0xa3) {
    pcVar3 = &DAT_100aa5d0;
  }
  else if (param_1 == 0xa4) {
    pcVar3 = &DAT_100aa5d8;
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}

