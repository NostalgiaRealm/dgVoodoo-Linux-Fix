/*
 * _grGetString@4_native at 100044d0
 * undefined _grGetString@4_native(void)
 * Address ranges: 100044d0-100045d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char * _grGetString_4_native(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  ulonglong uVar4;
  
  if (param_1 == 0xa0) {
    uVar1 = FUN_1000b660();
    iVar2 = FUN_1000d7c8(uVar1);
    pcVar3 = (&PTR_s_GETGAMMA_100ac3e4)[iVar2 * 6];
  }
  else if (param_1 == 0xa1) {
    uVar1 = FUN_1000b660();
    iVar2 = FUN_1000d7c8(uVar1);
    pcVar3 = (&PTR_s_Voodoo_Graphics__tm__100ac3e0)[iVar2 * 6];
    if (*pcVar3 == '\0') {
      iVar2 = FUN_1000b660();
      uVar4 = FUN_1000c0d8(iVar2);
      if ((uVar4 & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x822);
      }
      pcVar3 = (char *)0x100a3d98;
      if (iVar2 == 2) {
        pcVar3 = &DAT_100a3da8;
      }
    }
  }
  else if (param_1 == 0xa2) {
    pcVar3 = s_Glide_100a3db8;
  }
  else if (param_1 == 0xa3) {
    pcVar3 = &DAT_100a3dc0;
  }
  else if (param_1 == 0xa4) {
    pcVar3 = &DAT_100a3dc8;
  }
  else {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}

