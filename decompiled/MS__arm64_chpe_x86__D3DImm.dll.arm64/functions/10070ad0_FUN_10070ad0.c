/*
 * FUN_10070ad0 at 10070ad0
 * undefined FUN_10070ad0(void)
 * Address ranges: 10070ad0-10070bf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10070ad0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = -0x7789fcfa;
  iVar2 = *(int *)(iVar1 + 0x84);
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar1 + 0x88);
    uVar4 = 0;
    if (iVar3 != 0) {
      uVar4 = (int)(*(float *)(iVar3 + 0x8c) * 255.0) |
              ((int)(*(float *)(iVar3 + 0x88) * 255.0) |
              ((int)(*(float *)(iVar3 + 0x84) * 255.0) |
              (int)(*(float *)(iVar3 + 0x90) * 255.0) << 8) << 8) << 8;
    }
    iVar3 = FUN_1005ef00(0x3f800000,iVar2,param_2,param_3,param_4 & 0xfffffffb,uVar4,0,0,0,
                         iVar1 + 0xa4);
    if (iVar3 == -0x7789f7ea) {
      iVar3 = FUN_1005ef00(0x3f800000,*(int *)(iVar1 + 0x84),param_2,param_3,param_4 & 0xfffffff9,
                           uVar4,0,0,0,iVar1 + 0xa4);
    }
  }
  return iVar3;
}

